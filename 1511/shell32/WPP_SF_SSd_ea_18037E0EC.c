/*
 * XREFs of WPP_SF_SSd @ 0x18037E0EC
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x18037A860 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x180463E70 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x18052CCB4 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18052D9AC (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18052F794 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SSd(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, _WORD *a5)
{
  __int64 v6; // r8
  __int64 v8; // rcx
  const wchar_t *v9; // rcx

  v6 = -1LL;
  if ( a5 && *a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
  }
  v9 = L"<NULL>";
  if ( a4 && *a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
  }
  if ( a4 )
  {
    if ( *a4 )
      v9 = a4;
  }
  else
  {
    v9 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, v9);
}
