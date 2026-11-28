/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@V_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@6789Windows@@@Z @ 0x180006DA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>,_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_,2>::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v4; // rax
  char v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 16) )
  {
    v4 = *a3;
    v6 = 0;
    (*(void (__fastcall **)(__int64 *, char *))(v4 + 48))(a3, &v6);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 24LL))(
      *(_QWORD *)(a1 + 16),
      v6 == 0 ? 0x80004005 : 0);
  }
  return 0LL;
}
