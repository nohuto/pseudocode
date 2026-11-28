/*
 * XREFs of ?OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1803F5DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0?$CDispatchNotification@V_lambda_26d12d7c24b193715e7aced9afbeda64_@@@@QEAA@AEBV_lambda_26d12d7c24b193715e7aced9afbeda64_@@@Z @ 0x1803F1A4C (--0-$CDispatchNotification@V_lambda_26d12d7c24b193715e7aced9afbeda64_@@@@QEAA@AEBV_lambda_26d12d.c)
 *     _lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_ @ 0x1803F249C (_lambda_26d12d7c24b193715e7aced9afbeda64_--__lambda_26d12d7c24b193715e7aced9afbeda64_.c)
 */

__int64 __fastcall CObservableItemSink::OnItemChanged(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdi
  __int64 v9; // rbx
  LPVOID v10; // rax
  __int64 v11; // rax
  unsigned int v12; // edi
  __int64 v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  int v18; // [rsp+40h] [rbp-20h]
  __int64 v19; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h] BYREF

  v16 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
  v15 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
  v14 = a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
  v17 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
  v18 = a2;
  v19 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v19);
  v20 = a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v20);
  v8 = *(_QWORD *)(a1 + 48);
  v9 = 0LL;
  v10 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v10
    && (v11 = CDispatchNotification<_lambda_26d12d7c24b193715e7aced9afbeda64_>::CDispatchNotification<_lambda_26d12d7c24b193715e7aced9afbeda64_>(
                (__int64)v10,
                (__int64)&v17),
        (v9 = v11) != 0) )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, v11);
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_(&v17);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  return v12;
}
