/*
 * XREFs of ??$MakeAndInitialize@VCDataTransferBrokerCallbacks@@UIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Z @ 0x1803ED334
 * Callers:
 *     ?CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x1803EB990 (-CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CDataTransferBrokerCallbacks@@QEAA@XZ @ 0x1803ED58C (--0CDataTransferBrokerCallbacks@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDataTransferBrokerCallbacks,IDataTransferBrokerCallbacks,ISharePlatformHost * &>(
        IDataTransferBrokerCallbacks **ppvObject,
        IAppLayoutItem **arg1)
{
  CDataTransferBrokerCallbacks *v4; // rax
  IAppLayoutItem *v5; // rdi
  IAppLayoutItem **v6; // rax
  IAppLayoutItem **v7; // rbx
  unsigned int v8; // edi
  Microsoft::WRL::ComPtr<IAppLayoutItem> v10; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  v4 = (CDataTransferBrokerCallbacks *)operator new(0x148uLL, &std::nothrow);
  if ( v4 )
  {
    CDataTransferBrokerCallbacks::CDataTransferBrokerCallbacks(v4);
    v5 = *arg1;
    v7 = v6;
    if ( v6[17] != v5 )
    {
      v10.ptr_ = v5;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
      v10.ptr_ = v7[17];
      v7[17] = v5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v10);
    }
    v8 = ((__int64 (__fastcall *)(IAppLayoutItem **, GUID *, IDataTransferBrokerCallbacks **))(*v7)->__vftable)(
           v7,
           &GUID_1c8fe7d5_8683_4125_a543_c7132fdcc065,
           ppvObject);
    ((void (__fastcall *)(IAppLayoutItem **))(*v7)[2].__vftable)(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
