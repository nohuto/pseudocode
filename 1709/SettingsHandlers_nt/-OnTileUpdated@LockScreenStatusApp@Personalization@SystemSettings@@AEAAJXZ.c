/*
 * XREFs of ?OnTileUpdated@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x180157084
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileData_____ptr64_lockframework::ILockScreenSettingsTileData_____ptr64__IInspectable_____ptr64_::_)(lockframework::ILockScreenSettingsTileData_____ptr64_IInspectable_____ptr64)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_a8680876c381d8f4a9762b128a799b12___1_lockframework::ILockScreenSettingsTileData_____ptr64_IInspectable_____ptr64_::Invoke @ 0x180156FF0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_180156FF0.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::OnTileUpdated(
        SystemSettings::Personalization::LockScreenStatusApp *this)
{
  __int64 v1; // rdi
  _QWORD *v2; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 34);
  v2 = (_QWORD *)((char *)this + 240);
  WindowsDeleteString(*((HSTRING *)this + 30));
  *v2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v1 + 56LL))(v1, v2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180324498);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xB4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
