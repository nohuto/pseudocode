/*
 * XREFs of OlmQueryNsiForTcpInterfaceParameters @ 0x1C009E0C0
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C009D188 (OlmNotifyAddInterface.c)
 * Callees:
 *     OlmValidateTcpInterfaceParameters @ 0x1C009E1C8 (OlmValidateTcpInterfaceParameters.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 __fastcall OlmQueryNsiForTcpInterfaceParameters(__int64 a1, __int64 a2)
{
  bool v3; // si
  int v4; // eax
  int v5; // edi
  __int16 v6; // ax

  if ( !a2 )
    return 3221225485LL;
  v3 = (int)NsiGetAllParameters(0LL, qword_1C01BE748, 1LL) >= 0;
  v4 = NetioRegSyncInterface(a1, &TlInterfaceRegKeyMapping, 2LL, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_ac049b7d6def4d26a64c9b9b10970046_Traceguids,
        (unsigned int)v4);
    }
  }
  else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_ac049b7d6def4d26a64c9b9b10970046_Traceguids);
  }
  if ( v5 < 0 && !v3 )
    return (unsigned int)v5;
  v6 = *(_WORD *)(a2 + 2);
  if ( v6 != -1 )
    *(_WORD *)(a2 + 2) = 100 * v6;
  return (unsigned __int8)OlmValidateTcpInterfaceParameters(a2) == 0 ? 0xC000000D : 0;
}
