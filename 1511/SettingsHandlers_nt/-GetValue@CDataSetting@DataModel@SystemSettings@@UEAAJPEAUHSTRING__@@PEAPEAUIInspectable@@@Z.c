/*
 * XREFs of ?GetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800055C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAA_NXZ @ 0x180004FF0 (-GetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAA_NXZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDataSetting::GetValue(
        SystemSettings::DataModel::CDataSetting *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  bool v7; // zf
  __int64 v8; // rax
  __int64 (__fastcall *v9)(SystemSettings::ShellMode::ShellModeToggle *, HSTRING, struct IInspectable **); // rbx
  int ActivationFactory; // ebx
  const WCHAR *v11; // rax
  const WCHAR *v12; // rax
  __int64 (__fastcall *v14)(SystemSettings::ShellMode::ShellModeToggle *); // rbx
  unsigned __int8 v15; // al
  unsigned __int8 v16; // si
  __int64 (__fastcall *v17)(SystemSettings::ShellMode::ShellModeToggle *); // rbx
  char Value; // al
  bool v19; // si
  HSTRING v20; // [rsp+30h] [rbp-78h] BYREF
  HSTRING_HEADER v21; // [rsp+38h] [rbp-70h] BYREF
  HSTRING stringa; // [rsp+50h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-50h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v7 = CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0) == 2;
  v8 = *(_QWORD *)this;
  if ( v7 )
    return (*(__int64 (__fastcall **)(SystemSettings::DataModel::CDataSetting *, struct IInspectable **))(v8 + 208))(
             this,
             a3);
  v9 = *(__int64 (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *, HSTRING, struct IInspectable **))(v8 + 240);
  if ( v9 == SystemSettings::ShellMode::ShellModeToggle::GetNamedValue )
  {
    *a3 = 0LL;
    ActivationFactory = -2147024809;
    v11 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v11, -1, L"QuickActionNextValue", -1, 0) == 2 )
    {
      v17 = *(__int64 (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *))(*(_QWORD *)this + 256LL);
      if ( v17 == SystemSettings::ShellMode::ShellModeToggle::GetValue )
        Value = SystemSettings::ShellMode::ShellModeToggle::GetValue(this);
      else
        Value = v17(this);
      ActivationFactory = 0;
      v19 = Value == 0;
      EnterCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
      if ( !SystemSettings::DataModel::PropValueHelper::_pPVStatics )
      {
        if ( WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &v21, &v20) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        ActivationFactory = RoGetActivationFactory(
                              v20,
                              &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
                              &SystemSettings::DataModel::PropValueHelper::_pPVStatics);
      }
      LeaveCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
      if ( ActivationFactory >= 0 )
      {
        ActivationFactory = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, bool, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                              SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                              v19,
                              a3);
        if ( ActivationFactory >= 0 )
          return (unsigned int)ActivationFactory;
      }
    }
    else
    {
      v12 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v12, -1, L"QuickActionIsActive", -1, 0) != 2 )
        return (unsigned int)ActivationFactory;
      v14 = *(__int64 (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *))(*(_QWORD *)this + 256LL);
      if ( v14 == SystemSettings::ShellMode::ShellModeToggle::GetValue )
        v15 = SystemSettings::ShellMode::ShellModeToggle::GetValue(this);
      else
        v15 = v14(this);
      v16 = v15;
      ActivationFactory = 0;
      EnterCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
      if ( !SystemSettings::DataModel::PropValueHelper::_pPVStatics )
      {
        if ( WindowsCreateStringReference(L"Windows.Foundation.PropertyValue", 0x20u, &hstringHeader, &stringa) < 0 )
          RaiseException(0xC000000D, 1u, 0, 0LL);
        ActivationFactory = RoGetActivationFactory(
                              stringa,
                              &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
                              &SystemSettings::DataModel::PropValueHelper::_pPVStatics);
      }
      LeaveCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
      if ( ActivationFactory >= 0 )
      {
        ActivationFactory = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                              SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                              v16,
                              a3);
        if ( ActivationFactory >= 0 )
          return (unsigned int)ActivationFactory;
      }
    }
    *a3 = 0LL;
    return (unsigned int)ActivationFactory;
  }
  return v9(this, string, a3);
}
