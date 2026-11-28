/*
 * XREFs of ??$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAUIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@12@@Z @ 0x1804DE4E4
 * Callers:
 *     ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804DF730 (-Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationMo.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CScreenshotStreamedFileDataRequestedHandler@@QEAA@XZ @ 0x1804DEA20 (--0CScreenshotStreamedFileDataRequestedHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScreenshotStreamedFileDataRequestedHandler,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *>>> &>(
        Windows::Storage::IStreamedFileDataRequestedHandler **ppvObject,
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *arg1)
{
  CScreenshotStreamedFileDataRequestedHandler *v4; // rax
  IAppLayoutItem *ptr; // rdi
  __int64 v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  unsigned int v9; // edi
  Microsoft::WRL::ComPtr<IAppLayoutItem> v11; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  v4 = (CScreenshotStreamedFileDataRequestedHandler *)operator new(0x30uLL, &std::nothrow);
  if ( v4 )
  {
    CScreenshotStreamedFileDataRequestedHandler::CScreenshotStreamedFileDataRequestedHandler(v4);
    ptr = (IAppLayoutItem *)arg1->ptr_;
    v7 = (_QWORD *)v6;
    if ( *(IAppLayoutItem **)(v6 + 40) != ptr )
    {
      v11.ptr_ = ptr;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
      v8 = v7[5];
      v7[5] = ptr;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, Windows::Storage::IStreamedFileDataRequestedHandler **))*v7)(
           v7,
           &GUID_fef6a824_2fe1_4d07_a35b_b77c50b5f4cc,
           ppvObject);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
