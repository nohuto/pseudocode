/*
 * XREFs of IPSecQuerySaPropertiesHndlr @ 0x1C023B038
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C02214F0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C009FC00 (WfpAcquireFastReadLock.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C01652CC (WfpTraceEnterFunction.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C02331C4 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C023DA4C (IPSecCheckMethodBufferedInputParam.c)
 *     IPSecCheckMethodBufferedOutputParam @ 0x1C023DA90 (IPSecCheckMethodBufferedOutputParam.c)
 */

__int64 __fastcall IPSecQuerySaPropertiesHndlr(unsigned int a1, unsigned int a2, int *a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v9; // rbx
  _LIST_ENTRY **v10; // rcx
  struct _LOCK_STATE_EX v12; // [rsp+20h] [rbp-18h] BYREF
  _LIST_ENTRY **v13; // [rsp+28h] [rbp-10h] BYREF

  v13 = 0LL;
  WfpTraceEnterFunction("IPSecQuerySaPropertiesHndlr");
  *a5 = 0;
  v9 = IPSecCheckMethodBufferedInputParam(a1, 4LL);
  if ( v9 )
    goto LABEL_14;
  v9 = IPSecCheckMethodBufferedOutputParam(a2, 32LL);
  if ( v9 )
    goto LABEL_14;
  WfpAcquireFastReadLock(gIPsecHashtableLock, &v12);
  v9 = IPSecLookupInboundSaBySPI(*a3, &v13);
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x17u, (__int64)&WPP_586dc1fc986e3071c36055f32abd8525_Traceguids);
    }
  }
  else
  {
    memset(a4, 0, 0x20uLL);
    v10 = v13;
    *a4 = v13[52];
    *((_DWORD *)a4 + 2) = *((_DWORD *)v10 + 106);
    *((_BYTE *)a4 + 12) = *((_DWORD *)v10 + 217) == 2;
    if ( ((_DWORD)v10[63] & 2) != 0 )
      v10 = (_LIST_ENTRY **)v10[1];
    if ( v10 )
    {
      a4[2] = v10[52];
      *((_DWORD *)a4 + 6) = *((_DWORD *)v10 + 106);
      *((_BYTE *)a4 + 28) = *((_DWORD *)v10 + 217) == 2;
    }
    *a5 = 32;
  }
  WfpReleaseFastWriteLock(gIPsecHashtableLock, &v12);
  if ( v9 )
LABEL_14:
    WfpReportErrorIPSec(v9, "IPSecQuerySaPropertiesHndlr");
  return v9;
}
