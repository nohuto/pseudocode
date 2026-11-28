/*
 * XREFs of ?Invoke@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801B5460
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801B9238 (-ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadResetAction::Invoke(
        SystemSettings::Input::CInputTouchpadResetAction *this,
        HWND a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v3; // rcx
  __int64 v4; // rax

  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::Input::CInputTouchpadResetAction *, HWND))(*(_QWORD *)this + 168LL))(this, a2);
  SystemSettings::Input::CInputTouchPadSingleton::ResetTouchpadDefaults(v3);
  v4 = *(_QWORD *)this;
  *((_BYTE *)this + 240) = 1;
  (*(void (__fastcall **)(SystemSettings::Input::CInputTouchpadResetAction *, _QWORD))(v4 + 168))(this, 0LL);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803405F8);
  return 0LL;
}
