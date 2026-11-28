/*
 * XREFs of ?GetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18000EBD0
 * Callers:
 *     ?GetValue@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C2F70 (-GetValue@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@.c)
 *     ?GetValue@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C5240 (-GetValue@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ?GetNamedValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18000ED70 (-GetNamedValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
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
  int NamedValue; // ebx
  const char *v11; // r9
  __int64 result; // rax
  int v13; // eax
  unsigned int v14; // ebx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v7 = CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0) == 2;
    v8 = *(_QWORD *)this;
    if ( !v7 )
    {
      v9 = *(__int64 (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *__hidden, HSTRING, struct IInspectable **))(v8 + 240);
      if ( v9 == SystemSettings::ShellMode::ShellModeToggle::GetNamedValue )
        NamedValue = SystemSettings::ShellMode::ShellModeToggle::GetNamedValue(this, string, a3);
      else
        NamedValue = v9(this, string, a3);
      if ( NamedValue < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x795,
          (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
          (const char *)(unsigned int)NamedValue,
          bIgnoreCase);
        return (unsigned int)NamedValue;
      }
      return 0LL;
    }
    v13 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDataSetting *, struct IInspectable **))(v8 + 208))(
            this,
            a3);
    v14 = v13;
    if ( v13 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x791,
      (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
      (const char *)(unsigned int)v13,
      bIgnoreCase);
    result = v14;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x79A,
                           (unsigned int)"internal\\onecoreuapShell\\inc\\SettingHandlersBaseCore.h",
                           v11);
  }
  return result;
}
