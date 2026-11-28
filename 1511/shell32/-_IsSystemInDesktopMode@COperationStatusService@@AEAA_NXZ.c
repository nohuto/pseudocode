/*
 * XREFs of ?_IsSystemInDesktopMode@COperationStatusService@@AEAA_NXZ @ 0x1803688EC
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x18035D200 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureImmersiveServiceProvider@COperationStatusService@@AEAAJXZ @ 0x180365760 (-_EnsureImmersiveServiceProvider@COperationStatusService@@AEAAJXZ.c)
 */

bool __fastcall COperationStatusService::_IsSystemInDesktopMode(COperationStatusService *this)
{
  bool v2; // si
  __int64 v3; // rdi
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = 1;
  if ( COperationStatusService::_EnsureImmersiveServiceProvider(this) >= 0 )
  {
    v3 = *((_QWORD *)this + 43);
    v6 = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL))(
           v3,
           &IID_IImmersiveSystemMode,
           &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
           &v6) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v5) >= 0 )
    {
      v2 = v5 != 1;
    }
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v2;
}
