/*
 * XREFs of _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$1 @ 0x180056683
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180080BB0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180097008 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

void *__fastcall Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch_1(__int64 a1, __int64 a2)
{
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx

  v3 = Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent(*(Microsoft::Diagnostics::CLifetimeManager **)(a2 + 112));
  v4 = *(wil::details::in1diag3 **)(a2 + 1368);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      v4,
      (void *)0x191,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v3);
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(v4);
  return &loc_1800190D7;
}
