/*
 * XREFs of ?GetNamedValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18000F3C0
 * Callers:
 *     ?GetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18000F280 (-GetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?GetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAA_NXZ @ 0x18000FAC0 (-GetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggle::GetNamedValue(
        SystemSettings::ShellMode::ShellModeToggle *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v7; // rax
  char v9; // al
  bool v10; // di
  int ActivationFactory; // ebx
  char Value; // al
  HSTRING stringa; // [rsp+30h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"QuickActionNextValue", -1, 0) == 2 )
  {
    if ( *(bool (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *__hidden))(*(_QWORD *)this + 256LL) == SystemSettings::ShellMode::ShellModeToggle::GetValue )
      Value = SystemSettings::ShellMode::ShellModeToggle::GetValue(this);
    else
      Value = (*(__int64 (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *))(*(_QWORD *)this + 256LL))(this);
    ActivationFactory = 0;
    v10 = Value == 0;
    EnterCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
    if ( SystemSettings::DataModel::PropValueHelper::_pPVStatics )
      goto LABEL_7;
    if ( WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &hstringHeader, &stringa) >= 0 )
    {
LABEL_15:
      ActivationFactory = RoGetActivationFactory(
                            stringa,
                            &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
                            &SystemSettings::DataModel::PropValueHelper::_pPVStatics);
      goto LABEL_7;
    }
LABEL_18:
    RaiseException(0xC000000D, 1u, 0, 0LL);
    goto LABEL_15;
  }
  v7 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v7, -1, L"QuickActionIsActive", -1, 0) != 2 )
    return 2147942487LL;
  if ( *(bool (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *__hidden))(*(_QWORD *)this + 256LL) == SystemSettings::ShellMode::ShellModeToggle::GetValue )
    v9 = SystemSettings::ShellMode::ShellModeToggle::GetValue(this);
  else
    v9 = (*(__int64 (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *))(*(_QWORD *)this + 256LL))(this);
  v10 = v9;
  ActivationFactory = 0;
  EnterCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
  if ( !SystemSettings::DataModel::PropValueHelper::_pPVStatics )
  {
    if ( WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &hstringHeader, &stringa) >= 0 )
      goto LABEL_15;
    goto LABEL_18;
  }
LABEL_7:
  LeaveCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
  if ( ActivationFactory < 0
    || (ActivationFactory = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, bool, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                              SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                              v10,
                              a3),
        ActivationFactory < 0) )
  {
    *a3 = 0LL;
  }
  return (unsigned int)ActivationFactory;
}
