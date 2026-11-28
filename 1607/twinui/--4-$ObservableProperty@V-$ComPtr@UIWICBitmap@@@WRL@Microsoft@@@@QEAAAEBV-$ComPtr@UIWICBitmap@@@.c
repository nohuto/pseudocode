/*
 * XREFs of ??4?$ObservableProperty@V?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@@@QEAAAEBV?$ComPtr@UIWICBitmap@@@WRL@Microsoft@@AEBV123@@Z @ 0x180062138
 * Callers:
 *     _lambda_8cce02408d39d0bdefcc86d4d86af630_::operator() @ 0x180061FD4 (_lambda_8cce02408d39d0bdefcc86d4d86af630_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Run@?$ObservablePropertyCallback@V_lambda_7e4299a49560b30cdf83353370f1de1d_@@@@UEAAXXZ @ 0x1800B2B00 (-Run@-$ObservablePropertyCallback@V_lambda_7e4299a49560b30cdf83353370f1de1d_@@@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall ObservableProperty<Microsoft::WRL::ComPtr<IWICBitmap>>::operator=(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbx
  __int64 v5; // rsi
  void (*v6)(void); // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    if ( v2 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*a2);
    v8 = *a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  }
  v4 = a1[1];
  v5 = v4 + 8 * a1[2];
  while ( v4 != v5 )
  {
    v6 = *(void (**)(void))(**(_QWORD **)v4 + 24LL);
    if ( (char *)v6 == (char *)ObservablePropertyCallback<_lambda_7e4299a49560b30cdf83353370f1de1d_>::Run )
      ObservablePropertyCallback<_lambda_7e4299a49560b30cdf83353370f1de1d_>::Run();
    else
      v6();
    v4 += 8LL;
  }
  return a1;
}
