/*
 * XREFs of ??$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAUIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@12@@Z @ 0x1805AB0B0
 * Callers:
 *     ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1805AC3E0 (-Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationMo.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CScreenshotStreamedFileDataRequestedHandler@@QEAA@XZ @ 0x1805AB678 (--0CScreenshotStreamedFileDataRequestedHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScreenshotStreamedFileDataRequestedHandler,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *>>> &>(
        _QWORD *a1,
        __int64 *a2)
{
  CScreenshotStreamedFileDataRequestedHandler *v4; // rbx
  void *v5; // rax
  CScreenshotStreamedFileDataRequestedHandler *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rcx
  unsigned int v9; // edi
  void *v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v5;
  if ( v5 )
  {
    v6 = CScreenshotStreamedFileDataRequestedHandler::CScreenshotStreamedFileDataRequestedHandler((CScreenshotStreamedFileDataRequestedHandler *)v5);
    v11 = 0LL;
    v4 = v6;
    v7 = *a2;
    if ( *((_QWORD *)v6 + 5) != v7 )
    {
      v12 = v7;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v12);
      v8 = *((_QWORD *)v4 + 5);
      *((_QWORD *)v4 + 5) = v7;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = (**(__int64 (__fastcall ***)(CScreenshotStreamedFileDataRequestedHandler *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_fef6a824_2fe1_4d07_a35b_b77c50b5f4cc,
           a1);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  if ( v4 )
    (*(void (__fastcall **)(CScreenshotStreamedFileDataRequestedHandler *))(*(_QWORD *)v4 + 16LL))(v4);
  return v9;
}
