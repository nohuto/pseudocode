/*
 * XREFs of ??$MakeAndInitialize@VCConnectedSearchTransport@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCConnectedSearchTransport@@@Z @ 0x1802086E8
 * Callers:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215878 (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CConnectedSearchTransport@@QEAA@XZ @ 0x18021F598 (--0CConnectedSearchTransport@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x18021F9D8 (-RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CConnectedSearchTransport,CConnectedSearchTransport>(
        CConnectedSearchTransport **ppvObject)
{
  CConnectedSearchTransport *v2; // rax
  int v3; // ebx
  CConnectedSearchTransport *v4; // rax
  CConnectedSearchTransport *v5; // rdi
  Microsoft::WRL::ComPtr<CConnectedSearchTransport> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v2 = (CConnectedSearchTransport *)operator new(0x98uLL, &std::nothrow);
  if ( v2 )
  {
    CConnectedSearchTransport::CConnectedSearchTransport(v2);
    object.ptr_ = v4;
    v5 = v4;
    v3 = CConnectedSearchTransport::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&object);
      v3 = 0;
      *ppvObject = v5;
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)v3;
}
