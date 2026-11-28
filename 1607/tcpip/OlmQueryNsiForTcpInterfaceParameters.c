/*
 * XREFs of OlmQueryNsiForTcpInterfaceParameters @ 0x1C00A1F88
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C00A2090 (OlmNotifyAddInterface.c)
 * Callees:
 *     OlmValidateTcpInterfaceParameters @ 0x1C00A022C (OlmValidateTcpInterfaceParameters.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 */

__int64 __fastcall OlmQueryNsiForTcpInterfaceParameters(__int64 a1, _WORD *a2)
{
  bool v3; // si
  int v4; // eax
  int v5; // edi
  __int16 v6; // ax
  __int64 v9; // [rsp+88h] [rbp+10h] BYREF

  if ( !a2 )
    return 3221225485LL;
  v9 = a1;
  v3 = (int)NsiGetAllParameters(0LL, qword_1C01CFA28, 1LL, &v9, 8, a2, 6, 0LL, 0, 0LL, 0) >= 0;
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
        &WPP_06d457dde32a3d1a583c2916a53b544d_Traceguids,
        (unsigned int)v4);
    }
  }
  else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_06d457dde32a3d1a583c2916a53b544d_Traceguids);
  }
  if ( v5 < 0 && !v3 )
    return (unsigned int)v5;
  v6 = a2[1];
  if ( v6 != -1 )
    a2[1] = 100 * v6;
  return !OlmValidateTcpInterfaceParameters(a2) ? 0xC000000D : 0;
}
