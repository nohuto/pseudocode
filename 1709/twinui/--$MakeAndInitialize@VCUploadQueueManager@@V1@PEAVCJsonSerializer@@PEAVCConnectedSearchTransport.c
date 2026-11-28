/*
 * XREFs of ??$MakeAndInitialize@VCUploadQueueManager@@V1@PEAVCJsonSerializer@@PEAVCConnectedSearchTransport@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCUploadQueueManager@@$$QEAPEAVCJsonSerializer@@$$QEAPEAVCConnectedSearchTransport@@AEAK@Z @ 0x1801EB1C4
 * Callers:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801F8090 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CUploadQueueManager@@QEAA@XZ @ 0x18020AD58 (--0CUploadQueueManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CUploadQueueManager@@QEAAJPEAVCJsonSerializer@@PEAVCConnectedSearchTransport@@K@Z @ 0x18020B908 (-RuntimeClassInitialize@CUploadQueueManager@@QEAAJPEAVCJsonSerializer@@PEAVCConnectedSearchTrans.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CUploadQueueManager,CUploadQueueManager,CJsonSerializer *,CConnectedSearchTransport *,unsigned long &>(
        CUploadQueueManager **result,
        CJsonSerializer **<args_0>,
        CConnectedSearchTransport **<args_1>,
        unsigned int *<args_2>)
{
  CUploadQueueManager *v8; // rax
  int v9; // ebx
  unsigned int v10; // r9d
  CConnectedSearchTransport *v11; // r8
  CUploadQueueManager *v12; // rax
  CUploadQueueManager *v13; // rdi
  CJsonSerializer *v14; // rdx
  Microsoft::WRL::ComPtr<CUploadQueueManager> object; // [rsp+40h] [rbp+8h] BYREF

  *result = 0LL;
  v8 = (CUploadQueueManager *)operator new(0xF8uLL, &std::nothrow);
  if ( v8 )
  {
    CUploadQueueManager::CUploadQueueManager(v8);
    v10 = *<args_2>;
    v11 = *<args_1>;
    v13 = v12;
    v14 = *<args_0>;
    object.ptr_ = v12;
    v9 = CUploadQueueManager::RuntimeClassInitialize(v12, v14, v11, v10);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&object);
      v9 = 0;
      *result = v13;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
