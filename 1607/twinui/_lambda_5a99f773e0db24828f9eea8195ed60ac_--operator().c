/*
 * XREFs of _lambda_5a99f773e0db24828f9eea8195ed60ac_::operator() @ 0x180520AB8
 * Callers:
 *     ??$BeginInvoke@V_lambda_5a99f773e0db24828f9eea8195ed60ac_@@@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJ$$QEAV_lambda_5a99f773e0db24828f9eea8195ed60ac_@@PEAPEAVCFilePickerInvoker@@@Z @ 0x18051F4C0 (--$BeginInvoke@V_lambda_5a99f773e0db24828f9eea8195ed60ac_@@@-$CAsyncForwarder@VCFilePickerInvoke.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180272A7C (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z @ 0x18048C2C4 (--0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z.c)
 */

__int64 __fastcall lambda_5a99f773e0db24828f9eea8195ed60ac_::operator()(__int64 a1, __int64 *a2)
{
  unsigned int v2; // edi
  __int64 v4; // rbx
  struct CPickerParameters *v5; // rbp
  CFilePickerInvoker *v6; // rax
  struct CCallerInformation *v7; // r8
  CFilePickerInvoker *v8; // rax
  __int64 v9; // rbx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a2 = 0LL;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(struct CPickerParameters **)a1;
  v11 = 0LL;
  v6 = (CFilePickerInvoker *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6 )
    goto LABEL_6;
  v7 = (struct CCallerInformation *)(v4 + 8);
  if ( !v4 )
    v7 = 0LL;
  v8 = CFilePickerInvoker::CFilePickerInvoker(v6, v5, v7, 0);
  Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(&v11, (__int64)v8);
  v9 = v11;
  if ( v11 )
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
    *a2 = v9;
  }
  else
  {
LABEL_6:
    v2 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v2;
}
