/*
 * XREFs of GetMigrationTargets @ 0x1802690B8
 * Callers:
 *     ?MigrateLockScreenTiles@LockTdlHelper@@CAXXZ @ 0x18026AE04 (-MigrateLockScreenTiles@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000D94C (-_Xbad_alloc@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x180232B38 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 *     ForEachRegisteredApp @ 0x180268B00 (ForEachRegisteredApp.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall GetMigrationTargets(__int64 a1, __int64 a2)
{
  HRESULT v4; // eax
  char *v5; // rax
  int v6; // eax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  wil *v10; // rcx
  __int64 result; // rax
  unsigned int v12; // [rsp+30h] [rbp-88h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-80h] BYREF
  _QWORD *v14; // [rsp+40h] [rbp-78h]
  _QWORD *v15; // [rsp+48h] [rbp-70h]
  __int128 v16; // [rsp+50h] [rbp-68h]
  __int64 v17; // [rsp+60h] [rbp-58h]
  _QWORD v18[4]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v19[24]; // [rsp+88h] [rbp-30h] BYREF
  char *v20; // [rsp+A0h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v17 = -2LL;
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
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1206LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v4);
    v12 = 0;
    *(_QWORD *)&v16 = a1;
    *((_QWORD *)&v16 + 1) = &v12;
    v20 = 0LL;
    v14 = 0LL;
    v5 = (char *)operator new(0x20uLL);
    if ( !v5 )
      std::_Xbad_alloc();
    v14 = v5;
    v15 = v5;
    *(_QWORD *)v5 = &std::_Func_base<std::wstring,std::wstring const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    *(_QWORD *)v5 = &std::_Func_impl<std::_Callable_obj<_lambda_121023eaf52d2d6101d8d83b3bf0768a_,0>,std::allocator<std::_Func_class<bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    *(_OWORD *)(v5 + 8) = v16;
    v20 = v5;
    v6 = ForEachRegisteredApp((__int64 *)ppv, 2u, (__int64)v19);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1221LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v6);
    std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>((__int64)v19, v7);
    v14 = v18;
    v15 = v18;
    v18[0] = &std::_Func_impl<std::_Callable_obj<_lambda_c8211d380aff1d728c863b652a9527f2_,0>,std::allocator<std::_Func_class<bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    v18[1] = a2;
    v18[3] = v18;
    v8 = ForEachRegisteredApp((__int64 *)ppv, 1u, (__int64)v18);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1232LL,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v8);
    std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>((__int64)v18, v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    result = 0LL;
  }
  catch ( ... )
  {
    v12 = wil::ResultFromCaughtException(v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1238LL,
      (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
      (const char *)v12);
    return v12;
  }
  return result;
}
