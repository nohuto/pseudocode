/*
 * XREFs of ?OnItemChanging@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x1803F5EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0?$CDispatchNotification@V_lambda_7ef650f26fe411c1dbd48024cadbb3db_@@@@QEAA@AEBV_lambda_7ef650f26fe411c1dbd48024cadbb3db_@@@Z @ 0x1803F1AC0 (--0-$CDispatchNotification@V_lambda_7ef650f26fe411c1dbd48024cadbb3db_@@@@QEAA@AEBV_lambda_7ef650.c)
 *     _lambda_7ef650f26fe411c1dbd48024cadbb3db_::__lambda_7ef650f26fe411c1dbd48024cadbb3db_ @ 0x1803F24F4 (_lambda_7ef650f26fe411c1dbd48024cadbb3db_--__lambda_7ef650f26fe411c1dbd48024cadbb3db_.c)
 */

__int64 __fastcall CObservableItemSink::OnItemChanging(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  LPVOID v8; // rax
  __int64 v9; // rax
  unsigned int v10; // edi
  __int64 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  int v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF

  v13 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
  v12 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
  v14 = a1;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
  v15 = a2;
  v16 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
  v6 = *(_QWORD *)(a1 + 48);
  v7 = 0LL;
  v8 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v8
    && (v9 = CDispatchNotification<_lambda_7ef650f26fe411c1dbd48024cadbb3db_>::CDispatchNotification<_lambda_7ef650f26fe411c1dbd48024cadbb3db_>(
               (__int64)v8,
               (__int64)&v14),
        (v7 = v9) != 0) )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, v9);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  lambda_7ef650f26fe411c1dbd48024cadbb3db_::__lambda_7ef650f26fe411c1dbd48024cadbb3db_(&v14);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return v10;
}
