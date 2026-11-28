/*
 * XREFs of _lambda_96d0bed5b180209255fc5fd7d24cbe07_::operator() @ 0x18026EFB0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_96d0bed5b180209255fc5fd7d24cbe07_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802710C0 (-Run@-$CTaskWrapper@V_lambda_96d0bed5b180209255fc5fd7d24cbe07_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C5A40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CommitTDLItemWithRetry@@YAJV?$function@$$A6AJXZ@wistd@@0@Z @ 0x18026FA0C (-CommitTDLItemWithRetry@@YAJV-$function@$$A6AJXZ@wistd@@0@Z.c)
 *     ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x18026FC80 (-EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z.c)
 */

__int64 __fastcall lambda_96d0bed5b180209255fc5fd7d24cbe07_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int v6[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+28h] [rbp-D8h]
  __int64 v8; // [rsp+30h] [rbp-D0h]
  __int128 v9; // [rsp+38h] [rbp-C8h]
  __int128 v10; // [rsp+48h] [rbp-B8h]
  __int64 v11; // [rsp+58h] [rbp-A8h]
  __int128 v12; // [rsp+60h] [rbp-A0h]
  void **v13; // [rsp+70h] [rbp-90h] BYREF
  __int128 v14; // [rsp+78h] [rbp-88h]
  __int128 v15; // [rsp+88h] [rbp-78h]
  __int64 v16; // [rsp+98h] [rbp-68h]
  void ***v17; // [rsp+D0h] [rbp-30h]
  void **v18; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v19; // [rsp+E0h] [rbp-20h]
  void ***v20; // [rsp+138h] [rbp+38h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]
  struct IVisualElementEnumerator *v22; // [rsp+160h] [rbp+60h] BYREF
  struct ITileManager *v23; // [rsp+168h] [rbp+68h] BYREF
  __int64 v24; // [rsp+170h] [rbp+70h] BYREF

  *(_QWORD *)v6 = *(_QWORD *)(a1 + 24);
  v8 = -1LL;
  v7 = -1LL;
  v24 = *(_QWORD *)(a1 + 32);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v24);
  v23 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  v2 = EnsureTDLObjects(*(struct ITileManager **)(a1 + 8), *(struct IVisualElementEnumerator **)(a1 + 16), &v23, &v22);
  v3 = v2;
  if ( v2 >= 0 )
  {
    *((_QWORD *)&v9 + 1) = a1;
    *(_QWORD *)&v9 = &v24;
    *(_QWORD *)&v10 = v6;
    *((_QWORD *)&v10 + 1) = &v23;
    v11 = a1 + 40;
    *(_QWORD *)&v12 = &v24;
    *((_QWORD *)&v12 + 1) = &v22;
    v18 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_64658f70707a7624ec4dd3ef840ba60c_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v20 = &v18;
    v19 = v12;
    v13 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_364a226fd5edd35307100c7bdfcc0642_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v17 = &v13;
    v15 = v10;
    v14 = v9;
    v16 = a1 + 40;
    v4 = CommitTDLItemWithRetry(&v13, &v18);
    v3 = v4;
    if ( v4 >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        571LL,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v4);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      539LL,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v6);
  return v3;
}
