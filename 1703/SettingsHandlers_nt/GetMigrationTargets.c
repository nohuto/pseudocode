/*
 * XREFs of GetMigrationTargets @ 0x180280DE8
 * Callers:
 *     ?MigrateLockScreenTiles@LockTdlHelper@@CAXXZ @ 0x180282C18 (-MigrateLockScreenTiles@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18010B308 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     ForEachRegisteredApp @ 0x1802808B0 (ForEachRegisteredApp.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall GetMigrationTargets(__int64 a1, __int64 a2)
{
  HRESULT v4; // eax
  char *v5; // rax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  const char *v12; // r9
  __int64 result; // rax
  int v14; // [rsp+30h] [rbp-88h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-80h] BYREF
  _QWORD *v16; // [rsp+40h] [rbp-78h]
  _QWORD *v17; // [rsp+48h] [rbp-70h]
  __int128 v18; // [rsp+50h] [rbp-68h]
  __int64 v19; // [rsp+60h] [rbp-58h]
  _QWORD v20[4]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v21[24]; // [rsp+88h] [rbp-30h] BYREF
  char *v22; // [rsp+A0h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v19 = -2LL;
  try
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v4 = CoCreateInstance(
           &CLSID_LockScreenApplicationManager,
           0LL,
           1u,
           &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
           &ppv);
    if ( v4 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1247LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v4);
    v14 = 0;
    *(_QWORD *)&v18 = a1;
    *((_QWORD *)&v18 + 1) = &v14;
    v22 = 0LL;
    v16 = 0LL;
    v5 = (char *)operator new(0x20uLL);
    if ( !v5 )
      std::_Xbad_alloc();
    v16 = v5;
    v17 = v5;
    *(_QWORD *)v5 = &std::_Func_base<std::wstring,std::wstring const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    *(_QWORD *)v5 = off_1802988E0;
    *(_OWORD *)(v5 + 8) = v18;
    v22 = v5;
    v6 = ForEachRegisteredApp((__int64 *)ppv, 2u, (__int64)v21);
    if ( v6 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1262LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v6);
    std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
      (__int64)v21,
      v7);
    std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
      (__int64)v21,
      v8);
    v16 = v20;
    v17 = v20;
    v20[0] = off_180298918;
    v20[1] = a2;
    v20[3] = v20;
    v9 = ForEachRegisteredApp((__int64 *)ppv, 1u, (__int64)v20);
    if ( v9 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1273LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v9);
    std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
      (__int64)v20,
      v10);
    std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
      (__int64)v20,
      v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4FF,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           v12);
  }
  return result;
}
