/*
 * XREFs of _lambda_adc5d608e06d2a5292faecf71f8452e5_::operator() @ 0x18034999C
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_13396d068ed3c44a08e10ba6266d5490_@@$01@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAUIInspectable@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@Z @ 0x18034A7E0 (-Invoke@-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@details@0@$$QEAV_lambda_3752109e28d6ea02fd1f915d996064c2_@@@Z @ 0x18018C874 (--$ScopeExit@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_37521.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_5cfd3f0af95211bcf00df36e1e99671e_::operator() @ 0x180349870 (_lambda_5cfd3f0af95211bcf00df36e1e99671e_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_adc5d608e06d2a5292faecf71f8452e5_::operator()(__int64 a1, int a2)
{
  __int64 v2; // r8
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int128 v8; // [rsp+28h] [rbp-40h] BYREF
  __int64 *v9; // [rsp+38h] [rbp-30h]
  _BYTE v10[24]; // [rsp+40h] [rbp-28h] BYREF
  char v11; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+10h]
  __int64 v13; // [rsp+80h] [rbp+18h] BYREF
  int v14; // [rsp+88h] [rbp+20h] BYREF
  CTaskWindow *v15; // [rsp+90h] [rbp+28h] BYREF
  __int64 v16; // [rsp+98h] [rbp+30h] BYREF

  v14 = a2;
  v16 = 0LL;
  *(_QWORD *)&v8 = a1;
  *((_QWORD *)&v8 + 1) = a1 + 8;
  v9 = &v16;
  wil::ScopeExit<_lambda_3752109e28d6ea02fd1f915d996064c2_>((__int64)v10, &v8);
  v15 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, CTaskWindow **))(*(_QWORD *)v2 + 64LL))(v2, &v15);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x260,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_10;
  }
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v5 = (**(__int64 (__fastcall ***)(CTaskWindow *, GUID *, __int64 *))v15)(
         v15,
         &GUID_8574bc63_3c17_408e_9408_8a1a9ea81bfa,
         &v13);
  v4 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 48LL))(v13, &v14);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v16 = ~v14;
      v4 = 0;
      goto LABEL_9;
    }
    v6 = 613LL;
  }
  else
  {
    v6 = 611LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    (const char *)(unsigned int)v5);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
LABEL_10:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v15);
  if ( v11 )
  {
    v11 = 0;
    lambda_5cfd3f0af95211bcf00df36e1e99671e_::operator()((__int64)v10);
  }
  return v4;
}
