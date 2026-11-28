/*
 * XREFs of _lambda_154c5b1f890d5c3087fe5f2f075becc9_::operator() @ 0x180285EF0
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_154c5b1f890d5c3087fe5f2f075becc9__0__wistd::details::function_allocator_wistd::_Func_class_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180288BA0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_154c5b1f890d5c3087fe5f2f075becc9__0__wistd--detai.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_154c5b1f890d5c3087fe5f2f075becc9_::operator()(__int64 a1)
{
  _QWORD *v2; // rbx
  int v3; // eax
  int v4; // ebx
  bool v6; // zf
  __int64 *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  if ( **(_BYTE **)a1 )
  {
    v2 = *(_QWORD **)(a1 + 8);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v3 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v2)(
           *v2,
           &GUID_a4d5762a_2132_470e_9f26_3c564daa97b6,
           &v12);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x3B3,
        (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v3);
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      return (unsigned int)v4;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 24LL))(
           v12,
           *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL),
           **(unsigned __int8 **)(a1 + 24));
    if ( v4 < 0 )
      goto LABEL_5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  else
  {
    v6 = **(_BYTE **)(a1 + 24) == 0;
    v7 = **(__int64 ***)(a1 + 8);
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
    v9 = *v7;
    if ( v6 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v9 + 48))(v7, v8);
      v4 = v10;
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          952LL,
          (__int64)"onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)v10);
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v9 + 72))(v7, v8);
    }
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  return 0LL;
}
