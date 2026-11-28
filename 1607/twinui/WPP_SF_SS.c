/*
 * XREFs of WPP_SF_SS @ 0x180284B10
 * Callers:
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x180283B70 (-TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1803F1860 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ?Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z @ 0x1804E5318 (-Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SS(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, const wchar_t *a5)
{
  __int64 v6; // rcx
  __int64 v9; // rax
  const wchar_t *v10; // r8
  const wchar_t *v11; // rdx
  __int64 v12; // rcx

  v6 = -1LL;
  if ( a5 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a5[v9] );
  }
  v10 = L"NULL";
  v11 = L"NULL";
  if ( a5 )
    v11 = a5;
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v12 = v6 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  if ( a4 )
    v10 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, v10, 2 * v12, v11);
}
