/*
 * XREFs of GetMigrationTargets @ 0x1802D5494
 * Callers:
 *     ?MigrateLockScreenTiles@LockTdlHelper@@CAXXZ @ 0x1802D7228 (-MigrateLockScreenTiles@LockTdlHelper@@CAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z@std@@QEAA@XZ @ 0x180267738 (--1-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBV12@@Z@std.c)
 *     ForEachRegisteredApp @ 0x1802D4F44 (ForEachRegisteredApp.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall GetMigrationTargets(__int64 a1, __int64 a2)
{
  HRESULT v4; // eax
  char *v5; // rax
  int v6; // eax
  int v7; // eax
  const char *v8; // r9
  __int64 result; // rax
  int v10; // [rsp+30h] [rbp-88h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-80h] BYREF
  _QWORD *v12; // [rsp+40h] [rbp-78h]
  _QWORD *v13; // [rsp+48h] [rbp-70h]
  __int128 v14; // [rsp+50h] [rbp-68h]
  __int64 v15; // [rsp+60h] [rbp-58h]
  _QWORD v16[4]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v17[24]; // [rsp+88h] [rbp-30h] BYREF
  char *v18; // [rsp+A0h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v15 = -2LL;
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
        (void *)0x4CF,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v4);
    v10 = 0;
    *(_QWORD *)&v14 = a1;
    *((_QWORD *)&v14 + 1) = &v10;
    v18 = 0LL;
    v12 = 0LL;
    v5 = (char *)operator new(0x20uLL);
    if ( !v5 )
      std::_Xbad_alloc();
    v12 = v5;
    v13 = v5;
    *(_QWORD *)v5 = &std::_Func_base<bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    *(_QWORD *)v5 = &std::_Func_impl<std::_Callable_obj<_lambda_38f8c80856c5238cb3ae2315b488e014_,0>,std::allocator<std::_Func_class<bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    *(_OWORD *)(v5 + 8) = v14;
    v18 = v5;
    v6 = ForEachRegisteredApp((__int64 *)ppv, 2u, (__int64)v17);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4DE,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v6);
    std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>((__int64)v17);
    v12 = v16;
    v13 = v16;
    v16[0] = &std::_Func_impl<std::_Callable_obj<_lambda_2d379c92ac0de807ed37b5517ab2db16_,0>,std::allocator<std::_Func_class<bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,unsigned short const *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    v16[1] = a2;
    v16[3] = v16;
    v7 = ForEachRegisteredApp((__int64 *)ppv, 1u, (__int64)v16);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4E9,
        (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
        (const char *)(unsigned int)v7);
    std::function<std::wstring (std::wstring const &)>::~function<std::wstring (std::wstring const &)>((__int64)v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4EF,
                           (__int64)"shell\\lock\\tdlhelper\\locktdlhelper.cpp",
                           v8);
  }
  return result;
}
