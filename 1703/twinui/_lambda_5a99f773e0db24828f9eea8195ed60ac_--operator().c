/*
 * XREFs of _lambda_5a99f773e0db24828f9eea8195ed60ac_::operator() @ 0x180450224
 * Callers:
 *     CAsyncForwarder_CFilePickerInvoker_::BeginInvoke__lambda_5a99f773e0db24828f9eea8195ed60ac___ @ 0x18044EDA4 (CAsyncForwarder_CFilePickerInvoker_--BeginInvoke__lambda_5a99f773e0db24828f9eea8195ed60ac___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z @ 0x1803A6368 (--0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z.c)
 */

__int64 __fastcall lambda_5a99f773e0db24828f9eea8195ed60ac_::operator()(
        CPickerParameters **ppFilePickerInvoker,
        CFilePickerInvoker **a2)
{
  CFilePickerInvoker *ptr; // rbx
  CFilePickerInvoker *v3; // rdi
  CPickerParameters *v5; // rbp
  CFilePickerInvoker *v6; // rax
  CSimpleTempAppVisual *v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  Microsoft::WRL::ComPtr<CFilePickerInvoker> spFilePickerInvoker; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  ptr = 0LL;
  v3 = (CFilePickerInvoker *)ppFilePickerInvoker[1];
  v5 = *ppFilePickerInvoker;
  spFilePickerInvoker.ptr_ = 0LL;
  v6 = (CFilePickerInvoker *)operator new(0x48uLL, &std::nothrow);
  if ( v6
    && (CFilePickerInvoker::CFilePickerInvoker(
          v6,
          v5,
          (CCallerInformation *)((unsigned __int64)&v3->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(v3 != 0LL)),
          0),
        Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
          (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&spFilePickerInvoker,
          v7),
        (ptr = spFilePickerInvoker.ptr_) != 0LL) )
  {
    v8 = 0;
  }
  else
  {
    v8 = -1;
  }
  if ( v8 == -1 )
  {
    v9 = -2147024882;
  }
  else
  {
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spFilePickerInvoker);
    v9 = 0;
    *a2 = ptr;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFilePickerInvoker);
  return v9;
}
