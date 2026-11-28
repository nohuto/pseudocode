/*
 * XREFs of ?_IsLauncherHidden@COperationStatusService@@AEAA_NXZ @ 0x1802AFE00
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1802A4A00 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureImmersiveServiceProvider@COperationStatusService@@AEAAJXZ @ 0x1802ACF78 (-_EnsureImmersiveServiceProvider@COperationStatusService@@AEAAJXZ.c)
 */

char __fastcall COperationStatusService::_IsLauncherHidden(COperationStatusService *this)
{
  char v1; // bl
  bool v3; // di
  __int64 v4; // rcx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  v3 = 0;
  if ( COperationStatusService::_EnsureImmersiveServiceProvider(this) < 0 )
    return 1;
  v4 = *((_QWORD *)this + 43);
  v7 = 0LL;
  if ( (*(int (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
         v4,
         &SID_ImmersiveLauncher,
         &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
         &v7) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 56LL))(v7, &v6) >= 0 )
  {
    v3 = v6 != 0;
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( !v3 )
    return 1;
  return v1;
}
