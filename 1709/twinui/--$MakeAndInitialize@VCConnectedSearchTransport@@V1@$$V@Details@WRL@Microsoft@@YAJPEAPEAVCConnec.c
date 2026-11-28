/*
 * XREFs of ??$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnectedSearchTransport@@@Z @ 0x1801EAE80
 * Callers:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7E8C (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CConnectedSearchTransport@@QEAA@XZ @ 0x180201EA8 (--0CConnectedSearchTransport@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ @ 0x1802022F0 (-RuntimeClassInitialize@CConnectedSearchTransport@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CConnectedSearchTransport,CConnectedSearchTransport,>(
        CConnectedSearchTransport **result)
{
  CConnectedSearchTransport *v2; // rax
  int v3; // ebx
  CConnectedSearchTransport *v4; // rax
  CConnectedSearchTransport *v5; // rdi
  Microsoft::WRL::ComPtr<CConnectedSearchTransport> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v2 = (CConnectedSearchTransport *)operator new(0xA8uLL, &std::nothrow);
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
      *result = v5;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
