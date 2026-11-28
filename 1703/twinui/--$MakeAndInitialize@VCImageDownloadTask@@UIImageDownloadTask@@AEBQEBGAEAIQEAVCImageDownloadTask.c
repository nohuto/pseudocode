/*
 * XREFs of ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIQEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEBQEAVCImageDownloadTaskGroup@@@Z @ 0x18021D9D0
 * Callers:
 *     ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x18021EE8C (-RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CImageDownloadTask@@QEAA@XZ @ 0x18021DCE8 (--0CImageDownloadTask@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CImageDownloadTask@@QEAAJPEBGIPEAUIImageDownloadCallback@@@Z @ 0x18021EE0C (-RuntimeClassInitialize@CImageDownloadTask@@QEAAJPEBGIPEAUIImageDownloadCallback@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup * const>(
        IImageDownloadTask **ppvObject,
        const wchar_t **arg1,
        unsigned int *arg2,
        IImageDownloadCallback **arg3)
{
  CImageDownloadTask *v6; // rbx
  CImageDownloadTask *v9; // rax
  int v10; // edi
  CImageDownloadTask *v11; // rax

  *ppvObject = 0LL;
  v6 = 0LL;
  v9 = (CImageDownloadTask *)operator new(0x70uLL, &std::nothrow);
  if ( v9 )
  {
    CImageDownloadTask::CImageDownloadTask(v9);
    v6 = v11;
    v10 = CImageDownloadTask::RuntimeClassInitialize(v11, *arg1, *arg2, *arg3);
    if ( v10 >= 0 )
      v10 = v6->QueryInterface(v6, &GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044, (void **)ppvObject);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v6 )
    v6->Release(v6);
  return (unsigned int)v10;
}
