/*
 * XREFs of ?OnCancelled@CObservableItemSink@@UEAAJPEAUIItem@@@Z @ 0x1803F5A50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CDispatchNotification@V_lambda_6d63b24307e8dbf56959c6fde0623a82_@@@@AEBV_lambda_6d63b24307e8dbf56959c6fde0623a82_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CDispatchNotification@V_lambda_6d63b24307e8dbf56959c6fde0623a82_@@@@@12@AEBV_lambda_6d63b24307e8dbf56959c6fde0623a82_@@@Z @ 0x1803F0A88 (--$Make@V-$CDispatchNotification@V_lambda_6d63b24307e8dbf56959c6fde0623a82_@@@@AEBV_lambda_6d63b.c)
 *     _lambda_6d63b24307e8dbf56959c6fde0623a82_::__lambda_6d63b24307e8dbf56959c6fde0623a82_ @ 0x1803F24CC (_lambda_6d63b24307e8dbf56959c6fde0623a82_--__lambda_6d63b24307e8dbf56959c6fde0623a82_.c)
 */

__int64 __fastcall CObservableItemSink::OnCancelled(CObservableItemSink *this, struct IItem *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned int v6; // edi
  struct IItem *v8; // [rsp+20h] [rbp-30h] BYREF
  CObservableItemSink *v9; // [rsp+28h] [rbp-28h] BYREF
  CObservableItemSink *v10; // [rsp+30h] [rbp-20h] BYREF
  struct IItem *v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF

  v9 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
  v8 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
  v10 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
  v11 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v11);
  v4 = *((_QWORD *)this + 6);
  Microsoft::WRL::Details::Make<CDispatchNotification<_lambda_6d63b24307e8dbf56959c6fde0623a82_>,_lambda_6d63b24307e8dbf56959c6fde0623a82_ const &>(
    &v12,
    &v10);
  v5 = v12;
  if ( v12 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, v12);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v6 = -2147024882;
  }
  lambda_6d63b24307e8dbf56959c6fde0623a82_::__lambda_6d63b24307e8dbf56959c6fde0623a82_((__int64 *)&v10);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v8);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  return v6;
}
