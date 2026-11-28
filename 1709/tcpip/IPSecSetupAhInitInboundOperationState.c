/*
 * XREFs of IPSecSetupAhInitInboundOperationState @ 0x1C02320FC
 * Callers:
 *     IpSecAhInitInbound @ 0x1C018D1F0 (IpSecAhInitInbound.c)
 * Callees:
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecInitAuth @ 0x1C0237A34 (IPSecInitAuth.c)
 */

__int64 __fastcall IPSecSetupAhInitInboundOperationState(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 inited; // rax
  int v7; // eax
  __int64 v8; // rbx

  if ( a4 )
  {
    if ( (unsigned __int64)a3 - 12 < a4 )
    {
      inited = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecSetupAhInitInboundOperationState", -1070202875);
      goto LABEL_6;
    }
    memmove((void *)(a5 + 304), (const void *)(a2 + 12), a4);
  }
  v7 = *(_DWORD *)a5 & 0x200;
  *(_QWORD *)(a5 + 280) = a1;
  inited = IPSecInitAuth(a1, 0LL, a5 + 256, a5 + 304, v7);
LABEL_6:
  v8 = inited;
  if ( inited )
    WfpReportErrorIPSec(inited, "IPSecSetupAhInitInboundOperationState");
  return v8;
}
