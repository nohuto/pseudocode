/*
 * XREFs of ?GetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180011340
 * Callers:
 *     ?GetValue@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801EF5A0 (-GetValue@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@.c)
 *     ?GetValue@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F18D0 (-GetValue@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ?GetNamedValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800114C0 (-GetNamedValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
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
  int NamedValue; // eax
  int v11; // ebx
  __int64 v12; // rdx
  int v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v7 = CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0) == 2;
  v8 = *(_QWORD *)this;
  if ( v7 )
  {
    v11 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDataSetting *, struct IInspectable **))(v8 + 208))(
            this,
            a3);
    if ( v11 < 0 )
    {
      v12 = 1863LL;
      goto LABEL_6;
    }
  }
  else
  {
    v9 = *(__int64 (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *__hidden, HSTRING, struct IInspectable **))(v8 + 240);
    if ( v9 == SystemSettings::ShellMode::ShellModeToggle::GetNamedValue )
      NamedValue = SystemSettings::ShellMode::ShellModeToggle::GetNamedValue(this, string, a3);
    else
      NamedValue = v9(this, string, a3);
    v11 = NamedValue;
    if ( NamedValue < 0 )
    {
      v12 = 1867LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v12,
        (unsigned int)"internal\\Shell\\inc\\SettingHandlersBaseCore.h",
        (const char *)(unsigned int)v11,
        v14);
      return (unsigned int)v11;
    }
  }
  return 0LL;
}
