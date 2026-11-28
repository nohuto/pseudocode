/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cff60705464072eed0417de7545629fa___::Run @ 0x1803D6950
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z @ 0x1803D7320 (-_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cff60705464072eed0417de7545629fa___::Run(
        __int64 a1)
{
  int v2; // edi
  __int64 v3; // rcx

  v2 = EDPNotificationHost::_ShowOverrideDialog(
         *(EDPNotificationHost **)(a1 + 48),
         *(HWND__ **)(a1 + 56),
         *(EDP_POLICY_RESULT *)(a1 + 64),
         *(const wchar_t **)(a1 + 16));
  if ( v2 < 0 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 128LL);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 296LL))(v3);
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(
           *(_QWORD *)(a1 + 72),
           (unsigned int)v2);
}
