/*
 * XREFs of IPSecNegotiateSa @ 0x1C020E8C8
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C017A0CC (IPSecResponderNegotiateSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C020E75C (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C019784C (WfpTraceEnterFunction.c)
 *     IPSecCreateLarvalInboundSa @ 0x1C0206E70 (IPSecCreateLarvalInboundSa.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C020BA3C (IPSecLookupInboundSaBySPI.c)
 *     IPSecGenerateUniqueRandomSPI @ 0x1C0214E40 (IPSecGenerateUniqueRandomSPI.c)
 */

__int64 __fastcall IPSecNegotiateSa(__int64 a1, int *a2, __int64 *a3, __int64 a4, __int64 *a5)
{
  __int64 v9; // rdi
  __int64 v10; // rcx
  int v11; // r8d
  __int64 UniqueRandomSPI; // rbx
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecNegotiateSa");
  do
    v9 = (unsigned int)_InterlockedIncrement(&dword_1C01CAB68);
  while ( (unsigned int)v9 < 5 );
  v10 = (unsigned int)*a2;
  if ( (_DWORD)v10 )
  {
    if ( (unsigned int)v10 < 0x100 )
    {
      v11 = -1073741811;
LABEL_6:
      UniqueRandomSPI = WfpReportAppErrorAsNtStatus(v10, (int)"IPSecNegotiateSa", v11);
      goto LABEL_12;
    }
    IPSecLookupInboundSaBySPI(v10, &v14);
    if ( v14 )
    {
      v11 = -1073741270;
      goto LABEL_6;
    }
  }
  else
  {
    UniqueRandomSPI = IPSecGenerateUniqueRandomSPI(a2);
    if ( UniqueRandomSPI )
    {
LABEL_13:
      WfpReportErrorIPSec(UniqueRandomSPI, (int)"IPSecNegotiateSa");
      return UniqueRandomSPI;
    }
  }
  UniqueRandomSPI = IPSecCreateLarvalInboundSa(a1, *a2, v9, a4, a5);
  if ( UniqueRandomSPI )
    goto LABEL_13;
  *a3 = v9;
LABEL_12:
  if ( UniqueRandomSPI )
    goto LABEL_13;
  return UniqueRandomSPI;
}
