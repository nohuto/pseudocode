/*
 * XREFs of ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z @ 0x180200350
 * Callers:
 *     ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x18020179C (-RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CImageDownloadTask@@QEAA@XZ @ 0x180200668 (--0CImageDownloadTask@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CImageDownloadTask@@QEAAJPEBGIPEAUIImageDownloadCallback@@@Z @ 0x18020171C (-RuntimeClassInitialize@CImageDownloadTask@@QEAAJPEBGIPEAUIImageDownloadCallback@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup *>(
        IImageDownloadTask **result,
        const wchar_t **<args_0>,
        unsigned int *<args_1>,
        IImageDownloadCallback **<args_2>)
{
  CImageDownloadTask *v8; // rax
  int v9; // edi
  CImageDownloadTask *v10; // rax
  CImageDownloadTask *v11; // rbx

  *result = 0LL;
  v8 = (CImageDownloadTask *)operator new(0x80uLL, &std::nothrow);
  if ( v8 )
  {
    CImageDownloadTask::CImageDownloadTask(v8);
    v11 = v10;
    v9 = CImageDownloadTask::RuntimeClassInitialize(v10, *<args_0>, *<args_1>, *<args_2>);
    if ( v9 >= 0 )
      v9 = v11->QueryInterface(v11, &GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044, (void **)result);
    if ( v11 )
      v11->Release(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
