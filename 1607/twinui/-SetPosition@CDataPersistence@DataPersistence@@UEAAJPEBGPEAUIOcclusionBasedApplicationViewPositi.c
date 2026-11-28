/*
 * XREFs of ?SetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18005F140
 * Callers:
 *     ?_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18005E3B8 (-_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$?0AEBV_lambda_c187d6c8acd2e4e0d90285de1d71497c_@@@?$CTaskWrapper@AEBV_lambda_c187d6c8acd2e4e0d90285de1d71497c_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_c187d6c8acd2e4e0d90285de1d71497c_@@@Z @ 0x18005F9F4 (--$-0AEBV_lambda_c187d6c8acd2e4e0d90285de1d71497c_@@@-$CTaskWrapper@AEBV_lambda_c187d6c8acd2e4e0.c)
 *     _lambda_c187d6c8acd2e4e0d90285de1d71497c_::__lambda_c187d6c8acd2e4e0d90285de1d71497c_ @ 0x18005FA80 (_lambda_c187d6c8acd2e4e0d90285de1d71497c_--__lambda_c187d6c8acd2e4e0d90285de1d71497c_.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FCEC (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18015221C (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@IEBAXXZ @ 0x180152298 (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wind.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x180152300 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIApplicationDataPersistence@@U?$InterfaceList@UIApplicationPositionPersistence@@U?$InterfaceList@UIApplicationWindowSizingPersistence@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801759C0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_1801759C0.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPosition(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        struct IOcclusionBasedApplicationViewPosition *a3)
{
  __int64 v6; // rbx
  char *v7; // rdi
  unsigned int v8; // r14d
  __int64 v9; // rsi
  void *v10; // rax
  void (__fastcall *v11)(char *); // rax
  void (__fastcall *v12)(__int64); // rax
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v17; // [rsp+48h] [rbp-8h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v18; // [rsp+88h] [rbp+38h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(&v18);
  v6 = (__int64)v18;
  if ( v18 )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (char *)v18 + 8,
                a2,
                -1LL) >= 0 )
    {
      v7 = (char *)this - 112;
      v18 = (DataPersistence::CDataPersistence *)((char *)this - 112);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
      v18 = a3;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v18);
      v15 = (__int64)this - 112;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v15);
      v16 = v6;
      Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::InternalAddRef(&v16);
      v17 = a3;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v17);
      v8 = *((_DWORD *)this + 6);
      v9 = 0LL;
      v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v10 )
        v9 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c187d6c8acd2e4e0d90285de1d71497c_ const &>::CTaskWrapper<_lambda_c187d6c8acd2e4e0d90285de1d71497c_ const &>(
               v10,
               &v15);
      v14 = v9;
      Windows::Internal::ComTaskPool::RunTask(3LL, 2LL, v8, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v14);
      lambda_c187d6c8acd2e4e0d90285de1d71497c_::__lambda_c187d6c8acd2e4e0d90285de1d71497c_(&v15);
      Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v18);
      if ( v7 )
      {
        v11 = *(void (__fastcall **)(char *))(*(_QWORD *)v7 + 16LL);
        if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
        else
          v11(v7);
      }
    }
    v12 = *(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL);
    if ( (char *)v12 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v6);
    else
      v12(v6);
  }
  return 0LL;
}
