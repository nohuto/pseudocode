/*
 * XREFs of ??$MakeAndInitialize@VCAuthenticationManager@@V1@PEAVCConnectedSearchTransport@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCAuthenticationManager@@$$QEAPEAVCConnectedSearchTransport@@AEAK@Z @ 0x18020864C
 * Callers:
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1802157E8 (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAuthenticationManager@@QEAA@XZ @ 0x180217CCC (--0CAuthenticationManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAuthenticationManager@@QEAAJPEAVCConnectedSearchTransport@@K@Z @ 0x180218D48 (-RuntimeClassInitialize@CAuthenticationManager@@QEAAJPEAVCConnectedSearchTransport@@K@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAuthenticationManager,CAuthenticationManager,CConnectedSearchTransport *,unsigned long &>(
        CAuthenticationManager **ppvObject,
        CConnectedSearchTransport **arg1,
        unsigned int *arg2)
{
  CAuthenticationManager *v6; // rax
  int v7; // ebx
  unsigned int v8; // r8d
  CConnectedSearchTransport *v9; // rdx
  CAuthenticationManager *v10; // rax
  CAuthenticationManager *v11; // rdi
  Microsoft::WRL::ComPtr<CAuthenticationManager> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v6 = (CAuthenticationManager *)operator new(0x60uLL, &std::nothrow);
  if ( v6 )
  {
    CAuthenticationManager::CAuthenticationManager(v6);
    v8 = *arg2;
    v9 = *arg1;
    v11 = v10;
    object.ptr_ = v10;
    v7 = CAuthenticationManager::RuntimeClassInitialize(v10, v9, v8);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&object);
      v7 = 0;
      *ppvObject = v11;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)v7;
}
