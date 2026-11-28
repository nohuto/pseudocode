/*
 * XREFs of ?SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B37D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800713C0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ??$TaskbarFilterChanged@AEB_N@VirtualDesktopsSettingsTelemetry@@SAXAEB_N@Z @ 0x1801B2EFC (--$TaskbarFilterChanged@AEB_N@VirtualDesktopsSettingsTelemetry@@SAXAEB_N@Z.c)
 *     ?NotifySettingChanged@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801B3620 (-NotifySettingChanged@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJW4SETTIN.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::VirtualDesktops::TaskbarFilter::SetValue(
        SystemSettings::VirtualDesktops::TaskbarFilter *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int ResourceStringById; // ebx
  unsigned __int16 **v3; // r8
  const WCHAR *StringRawBuffer; // rax
  int v5; // eax
  __int64 v6; // rcx
  LPCWCH lpString1; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h]
  __int64 v10; // [rsp+48h] [rbp-8h]
  char v11; // [rsp+78h] [rbp+28h] BYREF
  int v12; // [rsp+80h] [rbp+30h] BYREF
  HSTRING string; // [rsp+88h] [rbp+38h] BYREF

  ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
                         a2,
                         &string);
  if ( ResourceStringById >= 0 )
  {
    lpString1 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v9 = -1LL;
    v10 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_VirtualDesktops_TaskbarFilter_On",
                           (STRSAFE_LPWSTR *)&lpString1,
                           v3);
    if ( ResourceStringById >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 0) == 2 )
      {
        v11 = 1;
        v12 = 1;
      }
      else
      {
        v11 = 0;
        v12 = 0;
      }
      v5 = _RegSetKeyValue(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
             (const WCHAR *)L"VirtualDesktopTaskbarFilter",
             4u,
             (BYTE *)&v12,
             4u);
      ResourceStringById = v5;
      if ( v5 > 0 )
        ResourceStringById = (unsigned __int16)v5 | 0x80070000;
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::NotifySettingChanged(v6, 6u);
        VirtualDesktopsSettingsTelemetry::TaskbarFilterChanged<bool const &>((bool *)&v11);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  return (unsigned int)ResourceStringById;
}
