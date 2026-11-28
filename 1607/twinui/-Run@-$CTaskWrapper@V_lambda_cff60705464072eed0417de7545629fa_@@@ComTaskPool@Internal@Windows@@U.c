/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_cff60705464072eed0417de7545629fa_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1804BE5C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z @ 0x1804BEEA4 (-_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cff60705464072eed0417de7545629fa_>::Run(
        __int64 a1)
{
  int v2; // edi
  __int64 v3; // rcx

  v2 = EDPNotificationHost::_ShowOverrideDialog(
         *(_QWORD *)(a1 + 48),
         *(_QWORD *)(a1 + 56),
         *(unsigned int *)(a1 + 64),
         *(_QWORD *)(a1 + 16));
  if ( v2 < 0 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 120LL);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 296LL))(v3);
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(
           *(_QWORD *)(a1 + 72),
           (unsigned int)v2);
}
