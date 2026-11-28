/*
 * XREFs of _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$19 @ 0x180089A0D
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E56AC (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch_19(__int64 a1, __int64 a2)
{
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx

  v3 = Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent(*(Microsoft::Diagnostics::CLifetimeManager **)(a2 + 56));
  v4 = *(wil::details::in1diag3 **)(a2 + 392);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      v4,
      (void *)0x8B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v3);
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(v4);
  return &loc_180009C21;
}
