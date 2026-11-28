/*
 * XREFs of _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$1 @ 0x180096E1C
 * Callers:
 *     <none>
 * Callees:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180001694 (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B835C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch_1(__int64 a1, __int64 a2)
{
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx

  v3 = Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent(*(Microsoft::Diagnostics::CLifetimeManager **)(a2 + 104));
  v4 = *(wil::details::in1diag3 **)(a2 + 824);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      v4,
      (void *)0x165,
      (__int64)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
      (const char *)(unsigned int)v3);
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(v4);
  return &loc_18006BF14;
}
