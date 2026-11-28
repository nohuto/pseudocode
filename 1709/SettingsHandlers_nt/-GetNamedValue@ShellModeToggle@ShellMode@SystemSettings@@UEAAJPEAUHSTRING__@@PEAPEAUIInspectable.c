/*
 * XREFs of ?GetNamedValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18000ED70
 * Callers:
 *     ?GetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18000EBD0 (-GetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?GetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAA_NXZ @ 0x18000EC90 (-GetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ShellMode::ShellModeToggle::GetNamedValue(
        SystemSettings::ShellMode::ShellModeToggle *this,
        HSTRING string,
        struct IInspectable **a3)
{
  int ActivationFactory; // ebx
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v8; // rax
  bool (__fastcall *v10)(SystemSettings::ShellMode::ShellModeToggle *); // rax
  bool Value; // al
  bool v12; // di
  HRESULT v13; // eax
  char v14; // al
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-50h] BYREF
  HSTRING stringa; // [rsp+50h] [rbp-38h] BYREF

  *a3 = 0LL;
  ActivationFactory = -2147024809;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"QuickActionNextValue", -1, 0) == 2 )
  {
    v14 = (*(__int64 (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *))(*(_QWORD *)this + 256LL))(this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v14 == 0, a3);
  }
  else
  {
    v8 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v8, -1, L"QuickActionIsActive", -1, 0) == 2 )
    {
      v10 = *(bool (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *))(*(_QWORD *)this + 256LL);
      if ( v10 == SystemSettings::ShellMode::ShellModeToggle::GetValue )
        Value = SystemSettings::ShellMode::ShellModeToggle::GetValue(this);
      else
        Value = v10(this);
      v12 = Value;
      ActivationFactory = 0;
      EnterCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
      if ( !SystemSettings::DataModel::PropValueHelper::_pPVStatics )
      {
        stringa = 0LL;
        v13 = WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &hstringHeader, &stringa);
        if ( v13 < 0 )
        {
          RaiseException(v13, 1u, 0, 0LL);
          JUMPOUT(0x180049053LL);
        }
        ActivationFactory = RoGetActivationFactory(
                              stringa,
                              &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
                              &SystemSettings::DataModel::PropValueHelper::_pPVStatics);
      }
      LeaveCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
      if ( ActivationFactory < 0
        || (ActivationFactory = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, bool, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                  SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                  v12,
                                  a3),
            ActivationFactory < 0) )
      {
        *a3 = 0LL;
      }
    }
  }
  return (unsigned int)ActivationFactory;
}
