/*
 * XREFs of ?_GetViewOptionForceText@CDisplayData@@AEAAPEAGH@Z @ 0x1800D99E4
 * Callers:
 *     ?GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z @ 0x1800D4390 (-GetViewOptions@CDisplayData@@UEAAJHPEAUtagVIEWOPTION@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180024A8C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800CAE98 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_GetOutputTechnologyString@CDisplayData@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@H@Z @ 0x1800D92D4 (-_GetOutputTechnologyString@CDisplayData@@AEAA-AV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wi.c)
 *     ?CcdGetDisplayTargetName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z @ 0x18020E0E8 (-CcdGetDisplayTargetName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int16 *__fastcall CDisplayData::_GetViewOptionForceText(CDisplayData *this, int a2)
{
  unsigned int DisplayTargetName; // eax
  unsigned __int16 **v3; // r8
  int ResourceStringById; // eax
  wil::details::in1diag3 *v5; // rcx
  int v6; // eax
  wil *v7; // rcx
  __int64 v8; // rbx
  unsigned int v10; // eax
  __int64 v11; // [rsp+20h] [rbp-218h] BYREF
  __int64 v12; // [rsp+28h] [rbp-210h]
  __int64 v13; // [rsp+30h] [rbp-208h]
  unsigned __int16 v14[4]; // [rsp+38h] [rbp-200h] BYREF
  __int64 v15; // [rsp+40h] [rbp-1F8h]
  __int64 v16; // [rsp+48h] [rbp-1F0h]
  __int64 v17; // [rsp+50h] [rbp-1E8h]
  _QWORD v18[3]; // [rsp+58h] [rbp-1E0h] BYREF
  struct DISPLAYCONFIG_TARGET_DEVICE_NAME v19; // [rsp+70h] [rbp-1C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  v17 = -2LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  try
  {
    DisplayTargetName = CcdGetDisplayTargetName(
                          *(struct _LUID *)(*((_QWORD *)this + 7) + 72LL * a2 + 20),
                          *(_DWORD *)(*((_QWORD *)this + 7) + 72LL * a2 + 28),
                          &v19);
    if ( DisplayTargetName )
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        913LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
        (const char *)DisplayTargetName);
    *(_QWORD *)v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
    v15 = -1LL;
    v16 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Display_Duplicate_ForceConnector",
                           (STRSAFE_LPWSTR *)v14,
                           v3);
    v5 = retaddr;
    if ( ResourceStringById < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        916LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
        (const char *)(unsigned int)ResourceStringById);
    CDisplayData::_GetOutputTechnologyString((__int64)v5, (__int64)v18, v19.outputTechnology);
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)&v11,
           *(const unsigned __int16 **)v14,
           v18[0]);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        919LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
        (const char *)(unsigned int)v6);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  }
  catch ( ... )
  {
    v10 = wil::ResultFromCaughtException(v7);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      921LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\displaydata.cpp",
      (const char *)v10);
  }
  v8 = v11;
  v11 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return (unsigned __int16 *)v8;
}
