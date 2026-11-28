/*
 * XREFs of ??$MakeAndInitialize@VCUploadQueueManager@@V1@PEAVCJsonSerializer@@PEAVCConnectedSearchTransport@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCUploadQueueManager@@$$QEAPEAVCJsonSerializer@@$$QEAPEAVCConnectedSearchTransport@@AEAK@Z @ 0x180208A50
 * Callers:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180215A7C (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CUploadQueueManager@@QEAA@XZ @ 0x180227974 (--0CUploadQueueManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CUploadQueueManager@@QEAAJPEAVCJsonSerializer@@PEAVCConnectedSearchTransport@@K@Z @ 0x180228538 (-RuntimeClassInitialize@CUploadQueueManager@@QEAAJPEAVCJsonSerializer@@PEAVCConnectedSearchTrans.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CUploadQueueManager,CUploadQueueManager,CJsonSerializer *,CConnectedSearchTransport *,unsigned long &>(
        CUploadQueueManager **ppvObject,
        CJsonSerializer **arg1,
        CConnectedSearchTransport **arg2,
        unsigned int *arg3)
{
  CUploadQueueManager *v8; // rax
  int v9; // ebx
  unsigned int v10; // r9d
  CConnectedSearchTransport *v11; // r8
  CUploadQueueManager *v12; // rax
  CUploadQueueManager *v13; // rdi
  CJsonSerializer *v14; // rdx
  Microsoft::WRL::ComPtr<CUploadQueueManager> object; // [rsp+40h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v8 = (CUploadQueueManager *)operator new(0xE8uLL, &std::nothrow);
  if ( v8 )
  {
    CUploadQueueManager::CUploadQueueManager(v8);
    v10 = *arg3;
    v11 = *arg2;
    v13 = v12;
    v14 = *arg1;
    object.ptr_ = v12;
    v9 = CUploadQueueManager::RuntimeClassInitialize(v12, v14, v11, v10);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&object);
      v9 = 0;
      *ppvObject = v13;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)v9;
}
