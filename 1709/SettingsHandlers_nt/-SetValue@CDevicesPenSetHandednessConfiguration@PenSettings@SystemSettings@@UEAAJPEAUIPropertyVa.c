/*
 * XREFs of ?SetValue@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180191120
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$HandednessSettingChanged@_N@PenSettingsTelemetry@@SAX$$QEA_N@Z @ 0x18018F46C (--$HandednessSettingChanged@_N@PenSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x180190D78 (-IsUiLanguageRtl@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration::SetValue(
        SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v2; // eax
  unsigned int v3; // edi
  unsigned int v4; // ebx
  unsigned __int16 **v6; // r8
  int ResourceStringById; // eax
  const WCHAR *StringRawBuffer; // rax
  UINT v9; // edi
  const char *v10; // r9
  signed int LastError; // eax
  LPCWCH lpString1; // [rsp+38h] [rbp-20h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]
  __int64 v14; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v16; // [rsp+68h] [rbp+10h] BYREF
  HSTRING string; // [rsp+70h] [rbp+18h] BYREF

  v2 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
         a2,
         &string);
  v3 = v2;
  v4 = 0;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x63,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  lpString1 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  v13 = -1LL;
  v14 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Devices_Pen_RightHanded",
                         (STRSAFE_LPWSTR *)&lpString1,
                         v6);
  v3 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x67,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
      (const char *)(unsigned int)ResourceStringById);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    return v3;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 0) == 2 )
  {
    v9 = 1;
    LOBYTE(v16) = 1;
  }
  else
  {
    v9 = 0;
    LOBYTE(v16) = 0;
  }
  PenSettingsTelemetry::HandednessSettingChanged<bool>((bool *)&v16);
  try
  {
    if ( IsUiLanguageRtl() )
      v9 ^= 1u;
  }
  catch ( ... )
  {
    v16 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x79,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
            v10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    return v16;
  }
  if ( !SystemParametersInfoW(0x1Cu, v9, 0LL, 3u) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    else
      v4 = LastError;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  return v4;
}
