/*
 * XREFs of IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C01804DC
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C020E290 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C01A18A8 (WfpTraceEnterFunction.c)
 *     IPSecExpireInboundSa @ 0x1C021B690 (IPSecExpireInboundSa.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C021F6E0 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C021F7D8 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C021FE7C (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0229CBC (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecExpireInboundDeleteOutboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 v4; // rbx
  char v6; // [rsp+40h] [rbp+18h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  WfpTraceEnterFunction("IPSecExpireInboundDeleteOutboundSaHndlr");
  v4 = IPSecCheckMethodBufferedInputParam(a1, 28LL);
  if ( v4 )
    goto LABEL_9;
  IPSecAcquireWriteLockHashTable(&v6);
  v4 = IPSecLookupInboundSaBySPI(*(unsigned int *)(a2 + 24), &v7);
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, (__int64)&WPP_83fa4851b546349a67371f3a99c3ab61_Traceguids);
    }
  }
  else
  {
    v4 = IPSecExpireInboundSa(v7);
  }
  IPSecReleaseWriteLockHashTable(&v6);
  if ( v4 )
LABEL_9:
    WfpReportErrorIPSec(v4, "IPSecExpireInboundDeleteOutboundSaHndlr");
  return v4;
}
