/*
 * XREFs of ??$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAUIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@12@@Z @ 0x1804A1FAC
 * Callers:
 *     ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1804A3310 (-Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationMo.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CScreenshotStreamedFileDataRequestedHandler@@QEAA@XZ @ 0x1804A24E4 (--0CScreenshotStreamedFileDataRequestedHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScreenshotStreamedFileDataRequestedHandler,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *>>> &>(
        Windows::Storage::IStreamedFileDataRequestedHandler **result,
        Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *<args_0>)
{
  CScreenshotStreamedFileDataRequestedHandler *v4; // rax
  unsigned int v5; // edi
  IAppLayoutItem *ptr; // rdi
  __int64 v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v11; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v4 = (CScreenshotStreamedFileDataRequestedHandler *)operator new(0x40uLL, &std::nothrow);
  if ( v4 )
  {
    CScreenshotStreamedFileDataRequestedHandler::CScreenshotStreamedFileDataRequestedHandler(v4);
    ptr = (IAppLayoutItem *)<args_0>->ptr_;
    v8 = (_QWORD *)v7;
    if ( *(IAppLayoutItem **)(v7 + 56) != ptr )
    {
      v11.ptr_ = ptr;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
      v9 = v8[7];
      v8[7] = ptr;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, Windows::Storage::IStreamedFileDataRequestedHandler **))*v8)(
           v8,
           &GUID_fef6a824_2fe1_4d07_a35b_b77c50b5f4cc,
           result);
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
