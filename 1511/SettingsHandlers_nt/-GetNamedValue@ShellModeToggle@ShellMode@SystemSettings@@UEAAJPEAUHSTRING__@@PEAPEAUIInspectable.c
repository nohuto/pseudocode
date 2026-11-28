/*
 * XREFs of ?GetNamedValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180004AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAA_NXZ @ 0x180004FF0 (-GetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAA_NXZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggle::GetNamedValue(
        SystemSettings::ShellMode::ShellModeToggle *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v7; // rax
  bool (__fastcall *v9)(SystemSettings::ShellMode::ShellModeToggle *__hidden); // rbx
  bool v10; // al
  bool v11; // bp
  int ActivationFactory; // ebx
  bool (__fastcall *v13)(SystemSettings::ShellMode::ShellModeToggle *__hidden); // rbx
  bool Value; // al
  HSTRING stringa; // [rsp+30h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-50h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"QuickActionNextValue", -1, 0) == 2 )
  {
    v13 = *(bool (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *__hidden))(*(_QWORD *)this + 256LL);
    if ( v13 == SystemSettings::ShellMode::ShellModeToggle::GetValue )
      Value = SystemSettings::ShellMode::ShellModeToggle::GetValue(this);
    else
      Value = v13(this);
    ActivationFactory = 0;
    v11 = !Value;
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
  v9 = *(bool (__fastcall **)(SystemSettings::ShellMode::ShellModeToggle *__hidden))(*(_QWORD *)this + 256LL);
  if ( v9 == SystemSettings::ShellMode::ShellModeToggle::GetValue )
    v10 = SystemSettings::ShellMode::ShellModeToggle::GetValue(this);
  else
    v10 = v9(this);
  v11 = v10;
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
                              v11,
                              a3),
        ActivationFactory < 0) )
  {
    *a3 = 0LL;
  }
  return (unsigned int)ActivationFactory;
}
