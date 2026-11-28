/*
 * XREFs of ?_IsLauncherHidden@COperationStatusService@@AEAA_NXZ @ 0x1802ACBA8
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1802A1060 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureImmersiveServiceProvider@COperationStatusService@@AEAAJXZ @ 0x1802A9AE4 (-_EnsureImmersiveServiceProvider@COperationStatusService@@AEAAJXZ.c)
 */

bool __fastcall COperationStatusService::_IsLauncherHidden(COperationStatusService *this)
{
  bool v2; // bl
  __int64 v3; // rcx
  int v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  if ( COperationStatusService::_EnsureImmersiveServiceProvider(this) >= 0 )
  {
    v3 = *((_QWORD *)this + 43);
    v6 = 0LL;
    if ( (*(int (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
           v3,
           &SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           &v6) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 56LL))(v6, &v5) >= 0 )
    {
      v2 = v5 != 0;
    }
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return !v2;
}
