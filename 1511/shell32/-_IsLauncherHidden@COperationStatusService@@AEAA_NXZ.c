/*
 * XREFs of ?_IsLauncherHidden@COperationStatusService@@AEAA_NXZ @ 0x1803686C8
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x18035D200 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureImmersiveServiceProvider@COperationStatusService@@AEAAJXZ @ 0x180365760 (-_EnsureImmersiveServiceProvider@COperationStatusService@@AEAAJXZ.c)
 */

char __fastcall COperationStatusService::_IsLauncherHidden(COperationStatusService *this)
{
  char v1; // si
  bool v3; // bp
  __int64 v4; // rdi
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  v3 = 0;
  if ( COperationStatusService::_EnsureImmersiveServiceProvider(this) < 0 )
    return 1;
  v4 = *((_QWORD *)this + 43);
  v7 = 0LL;
  if ( (*(int (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
         v4,
         &SID_ImmersiveLauncher,
         &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
         &v7) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 80LL))(v7, &v6) >= 0 )
  {
    v3 = v6 != 0;
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( !v3 )
    return 1;
  return v1;
}
