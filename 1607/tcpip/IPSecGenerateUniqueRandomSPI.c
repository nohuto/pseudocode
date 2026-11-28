/*
 * XREFs of IPSecGenerateUniqueRandomSPI @ 0x1C0214E40
 * Callers:
 *     IPSecNegotiateSa @ 0x1C020E8C8 (IPSecNegotiateSa.c)
 * Callees:
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C020BA3C (IPSecLookupInboundSaBySPI.c)
 *     IPSecGenerateRandomMaterial @ 0x1C020F580 (IPSecGenerateRandomMaterial.c)
 */

__int64 __fastcall IPSecGenerateUniqueRandomSPI(unsigned int *a1)
{
  unsigned int v2; // edi
  __int64 RandomMaterial; // rax
  __int64 v4; // rbx
  unsigned int v5; // r8d
  TraceLoggingHProvider v6; // rcx
  unsigned int pbBuffer; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  RandomMaterial = IPSecGenerateRandomMaterial((PUCHAR)&pbBuffer, 4u);
  v4 = RandomMaterial;
  if ( RandomMaterial )
    WfpReportErrorIPSec(RandomMaterial, (int)"IPSecGenerateRandomSPI");
  if ( v4 )
    goto LABEL_14;
  v5 = (257 * ((unsigned int)((2147483777u * (unsigned __int64)pbBuffer) >> 32) >> 31) + pbBuffer + 256) & 0xFFFFFFFE;
  pbBuffer = v5;
  do
  {
    v9 = 0LL;
    ++v2;
    IPSecLookupInboundSaBySPI(v5, &v9);
    if ( !v9 )
    {
      *a1 = pbBuffer;
      goto LABEL_13;
    }
    v5 = pbBuffer + 2;
    pbBuffer += 2;
  }
  while ( v2 < 0x32 );
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_e2b80c466b3933a33d6c05a5b63e2fc2_Traceguids);
  }
  v4 = WfpReportAppErrorAsNtStatus((__int64)v6, (int)"IPSecGenerateUniqueRandomSPI", -1073741823);
LABEL_13:
  if ( v4 )
LABEL_14:
    WfpReportErrorIPSec(v4, (int)"IPSecGenerateUniqueRandomSPI");
  return v4;
}
