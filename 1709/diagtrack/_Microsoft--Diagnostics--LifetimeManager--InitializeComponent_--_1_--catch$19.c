/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$19 @ 0x1800671EE
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180032660 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069BF4 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void *__fastcall Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch_19(__int64 a1, __int64 a2)
{
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx

  v3 = Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(*(Microsoft::Diagnostics::LifetimeManager **)(a2 + 56));
  v4 = *(wil::details::in1diag3 **)(a2 + 392);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      v4,
      128LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v3);
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(v4);
  return &loc_180067198;
}
