/*
 * XREFs of ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloadTaskGroup@@AEAPEBQEBGAEA_K$$QEBQEAVCImageDownloader@@@Z @ 0x18031D6B0
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCImageDownloadTaskGroup@@@WRL@Microsoft@@@012@AEAPEBQEBGAEA_K$$QEBQEAVCImageDownloader@@@Z @ 0x18031D774 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KQEAVCImageDownload_ea_18031D774.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180272A7C (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CImageDownloadTaskGroup@@QEAA@XZ @ 0x18031D9F4 (--0CImageDownloadTaskGroup@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x18031EBE8 (-RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTaskGroup,CImageDownloadTaskGroup,unsigned short const * const * &,unsigned __int64 &,CImageDownloader * const>(
        CImageDownloadTaskGroup **a1,
        const unsigned __int16 *const **a2,
        unsigned __int64 *a3,
        struct IImageDownloadedEventHandler **a4)
{
  void *v8; // rax
  int v9; // edi
  CImageDownloadTaskGroup *v10; // rax
  struct IImageDownloadedEventHandler *v11; // r9
  CImageDownloadTaskGroup *v12; // rbx
  unsigned __int64 v13; // r8
  const unsigned __int16 *const *v14; // rdx
  void *v16; // [rsp+20h] [rbp-18h] BYREF
  CImageDownloadTaskGroup *v17; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v8 = operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  if ( v8 )
  {
    v10 = CImageDownloadTaskGroup::CImageDownloadTaskGroup((CImageDownloadTaskGroup *)v8);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach((__int64 *)&v17, (__int64)v10);
    v11 = *a4;
    v12 = v17;
    v13 = *a3;
    v14 = *a2;
    v16 = 0LL;
    v9 = CImageDownloadTaskGroup::RuntimeClassInitialize(v17, v14, v13, v11);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v17);
      v9 = 0;
      *a1 = v12;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v9;
}
