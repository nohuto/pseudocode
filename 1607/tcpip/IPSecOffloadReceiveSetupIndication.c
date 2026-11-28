/*
 * XREFs of IPSecOffloadReceiveSetupIndication @ 0x1C0209A80
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C01FFC70 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecReceiveOffload @ 0x1C021128C (IPSecReceiveOffload.c)
 */

__int64 __fastcall IPSecOffloadReceiveSetupIndication(__int64 a1, __int64 a2, int a3)
{
  int v5; // ebp
  __int64 v6; // rbx
  _DWORD *SecurityContext; // rdi
  __int64 v8; // rcx
  __int16 v10; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 v11; // [rsp+78h] [rbp+20h] BYREF

  v5 = a1;
  v10 = 0;
  v6 = 0LL;
  v11 = 1;
  if ( !(_BYTE)word_1C01CBF01 )
  {
    if ( dword_1C01CBCC4 )
    {
      SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
      if ( (*(_BYTE *)SecurityContext & 0xC) != 0xC )
      {
        IPSecReceiveOffload(v5, a2, a3, (unsigned int)&v10, (__int64)&v11);
        if ( v10 )
        {
          if ( v11 )
          {
            if ( (unsigned int)v11 - 2 <= 3 )
            {
              if ( *(_DWORD *)(a2 + 120) == 4 )
                _InterlockedAdd(&dword_1C01CBD30, 1u);
              else
                _InterlockedAdd(&dword_1C01CBD34, 1u);
            }
            v6 = WfpReportSysErrorAsNtStatus(v8, (int)"IPSecOffloadReceiveSetupIndication", -1073741823);
          }
          else
          {
            *SecurityContext |= 0x200u;
          }
          if ( v6 )
            WfpReportErrorIPSec(v6, (int)"IPSecOffloadReceiveSetupIndication");
        }
      }
    }
  }
  return v6;
}
