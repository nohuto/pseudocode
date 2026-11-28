/*
 * XREFs of ?GetNamedValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800114C0
 * Callers:
 *     ?GetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180011340 (-GetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?GetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAA_NXZ @ 0x1800113F0 (-GetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAA_NXZ.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x18003FC20 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggle::GetNamedValue(
        SystemSettings::ShellMode::ShellModeToggle *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v7; // rax
  __int64 result; // rax
  bool (__fastcall *v9)(SystemSettings::ShellMode::ShellModeToggle *); // rax
  bool Value; // al
  bool v11; // bl
  char v12; // al

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"QuickActionNextValue", -1, 0) == 2 )
  {
    v12 = (*(__int64 (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *))(*(_QWORD *)this + 256LL))(this);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v12 == 0, a3);
  }
  else
  {
    v7 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v7, -1, L"QuickActionIsActive", -1, 0) == 2 )
    {
      v9 = *(bool (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *))(*(_QWORD *)this + 256LL);
      if ( v9 == SystemSettings::ShellMode::ShellModeToggle::GetValue )
        Value = SystemSettings::ShellMode::ShellModeToggle::GetValue(this);
      else
        Value = v9(this);
      v11 = Value;
      result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( (int)result < 0
        || (result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, bool, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                       SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                       v11,
                       a3),
            (int)result < 0) )
      {
        *a3 = 0LL;
      }
    }
    else
    {
      return 2147942487LL;
    }
  }
  return result;
}
