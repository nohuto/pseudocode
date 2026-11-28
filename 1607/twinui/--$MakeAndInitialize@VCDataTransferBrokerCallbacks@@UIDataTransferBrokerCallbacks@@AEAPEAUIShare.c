/*
 * XREFs of ??$MakeAndInitialize@VCDataTransferBrokerCallbacks@@UIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Z @ 0x1804D53F0
 * Callers:
 *     ?CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x1804D38C0 (-CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CDataTransferBrokerCallbacks@@QEAA@XZ @ 0x1804D56D0 (--0CDataTransferBrokerCallbacks@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDataTransferBrokerCallbacks,IDataTransferBrokerCallbacks,ISharePlatformHost * &>(
        _QWORD *a1,
        __int64 *a2)
{
  CDataTransferBrokerCallbacks *v4; // rbx
  void *v5; // rax
  CDataTransferBrokerCallbacks *v6; // rax
  __int64 v7; // rdi
  unsigned int v8; // edi
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v5;
  if ( v5 )
  {
    v6 = CDataTransferBrokerCallbacks::CDataTransferBrokerCallbacks((CDataTransferBrokerCallbacks *)v5);
    v11 = 0LL;
    v4 = v6;
    v7 = *a2;
    if ( *((_QWORD *)v6 + 17) != v7 )
    {
      v10 = v7;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
      v10 = *((_QWORD *)v4 + 17);
      *((_QWORD *)v4 + 17) = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    v8 = (**(__int64 (__fastcall ***)(CDataTransferBrokerCallbacks *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_1c8fe7d5_8683_4125_a543_c7132fdcc065,
           a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  if ( v4 )
    (*(void (__fastcall **)(CDataTransferBrokerCallbacks *))(*(_QWORD *)v4 + 16LL))(v4);
  return v8;
}
