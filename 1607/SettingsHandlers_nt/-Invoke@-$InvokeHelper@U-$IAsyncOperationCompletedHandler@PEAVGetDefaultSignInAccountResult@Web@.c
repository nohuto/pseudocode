/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@V_lambda_dfe85fb086bc56298b09364dc38ba397_@@$01@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@Z @ 0x1801F22B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007D78C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     _lambda_ddcf6d59975f7dc70773fc6a1ad6cf4a_::operator() @ 0x1801F1928 (_lambda_ddcf6d59975f7dc70773fc6a1ad6cf4a_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,_lambda_dfe85fb086bc56298b09364dc38ba397_,2>::Invoke(
        unsigned int *a1,
        _QWORD *a2,
        int a3)
{
  __int64 (__fastcall **v4)(_QWORD *, GUID *, __int64 *); // rbx
  __int64 *v5; // rax
  int v7; // [rsp+40h] [rbp+18h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0;
  if ( a3 != 1 )
  {
    v8 = 0LL;
    v4 = (__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*a2;
    v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v8);
    v7 = (*v4)(a2, &GUID_00000036_0000_0000_c000_000000000046, v5);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 64LL))(v8, &v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  lambda_ddcf6d59975f7dc70773fc6a1ad6cf4a_::operator()(a1, (int)a2, (__int64)a2);
  return 0LL;
}
