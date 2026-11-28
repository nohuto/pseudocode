/*
 * XREFs of ??$MakeAndInitialize@VCDataTransferBrokerCallbacks@@UIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Z @ 0x1803B7EE4
 * Callers:
 *     ?CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x1803B6400 (-CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CDataTransferBrokerCallbacks@@QEAA@XZ @ 0x1803B8130 (--0CDataTransferBrokerCallbacks@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDataTransferBrokerCallbacks,IDataTransferBrokerCallbacks,ISharePlatformHost * &>(
        IDataTransferBrokerCallbacks **result,
        IAppLayoutItem **<args_0>)
{
  CDataTransferBrokerCallbacks *v4; // rax
  unsigned int v5; // edi
  IAppLayoutItem *v6; // rdi
  IAppLayoutItem **v7; // rax
  IAppLayoutItem **v8; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v10; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v4 = (CDataTransferBrokerCallbacks *)operator new(0x148uLL, &std::nothrow);
  if ( v4 )
  {
    CDataTransferBrokerCallbacks::CDataTransferBrokerCallbacks(v4);
    v6 = *<args_0>;
    v8 = v7;
    if ( v7[17] != v6 )
    {
      v10.ptr_ = v6;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
      v10.ptr_ = v8[17];
      v8[17] = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v10);
    }
    v5 = ((__int64 (__fastcall *)(IAppLayoutItem **, GUID *, IDataTransferBrokerCallbacks **))(*v8)->__vftable)(
           v8,
           &GUID_1c8fe7d5_8683_4125_a543_c7132fdcc065,
           result);
    ((void (__fastcall *)(IAppLayoutItem **))(*v8)[2].__vftable)(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
