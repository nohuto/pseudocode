/*
 * XREFs of WPP_SF_SS @ 0x1802E46F8
 * Callers:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1802E429C (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ?Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z @ 0x1803FC934 (-Compare@CPlayToCharmSessionStateCompareHelper@@QEBAHPEBVCPlayToCharmSessionState@@0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_SS(
        TRACEHANDLE Logger,
        USHORT id,
        const _GUID *TraceGuid,
        const wchar_t *_a1,
        const wchar_t *_a2)
{
  const wchar_t *v5; // r10
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx

  v5 = _a2;
  v7 = -1LL;
  if ( _a2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( _a2[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  if ( !_a2 )
    v5 = L"NULL";
  if ( _a1 )
  {
    do
      ++v7;
    while ( _a1[v7] );
    v10 = v7 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = 2 * v10;
  if ( !_a1 )
    _a1 = L"NULL";
  TraceMessage(Logger, 0x2Bu, TraceGuid, id, _a1, v11, v5, 2 * v9, 0LL);
}
