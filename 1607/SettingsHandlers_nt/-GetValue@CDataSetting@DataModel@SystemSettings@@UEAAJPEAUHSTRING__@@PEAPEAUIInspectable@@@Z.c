/*
 * XREFs of ?GetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18000F280
 * Callers:
 *     ?GetValue@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180242E90 (-GetValue@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ?GetNamedValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18000F3C0 (-GetNamedValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDataSetting::GetValue(
        SystemSettings::DataModel::CDataSetting *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  bool v7; // zf
  __int64 v8; // rax
  __int64 (__fastcall *v9)(SystemSettings::ShellMode::ShellModeToggle *__hidden, HSTRING, struct IInspectable **); // rax

  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v7 = CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0) == 2;
  v8 = *(_QWORD *)this;
  if ( v7 )
    return (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDataSetting *, struct IInspectable **))(v8 + 208))(
             this,
             a3);
  v9 = *(__int64 (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *__hidden, HSTRING, struct IInspectable **))(v8 + 240);
  if ( v9 == SystemSettings::ShellMode::ShellModeToggle::GetNamedValue )
    return SystemSettings::ShellMode::ShellModeToggle::GetNamedValue(this, string, a3);
  else
    return v9(this, string, a3);
}
