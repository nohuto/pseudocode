/*
 * XREFs of ?SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x18005EEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_ec9840e5ef3ce407e75cf22fb805533b_::__lambda_ec9840e5ef3ce407e75cf22fb805533b_ @ 0x18004277C (_lambda_ec9840e5ef3ce407e75cf22fb805533b_--__lambda_ec9840e5ef3ce407e75cf22fb805533b_.c)
 *     ??$?0AEBV_lambda_a5222b61a4136ffab7b4b739f68de098_@@@?$CTaskWrapper@AEBV_lambda_a5222b61a4136ffab7b4b739f68de098_@@@ComTaskPool@Internal@Windows@@QEAA@AEBV_lambda_a5222b61a4136ffab7b4b739f68de098_@@@Z @ 0x18006156C (--$-0AEBV_lambda_a5222b61a4136ffab7b4b739f68de098_@@@-$CTaskWrapper@AEBV_lambda_a5222b61a4136ffa.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18015221C (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@IEBAXXZ @ 0x180152298 (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wind.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x180152300 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIApplicationDataPersistence@@U?$InterfaceList@UIApplicationPositionPersistence@@U?$InterfaceList@UIApplicationWindowSizingPersistence@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801759C0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@V_ea_1801759C0.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPreferredLaunchViewSize(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        struct tagSIZE a3)
{
  __int64 v5; // rbx
  char *v6; // rdi
  unsigned int v7; // r14d
  __int64 v8; // rsi
  void *v9; // rax
  void (__fastcall *v10)(char *); // rax
  void (__fastcall *v11)(__int64); // rax
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v14[3]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+88h] [rbp+38h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(&v16);
  v5 = v16;
  if ( v16 )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v16 + 8,
                a2,
                -1LL) >= 0 )
    {
      v6 = (char *)this - 120;
      v16 = (__int64)this - 120;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v16);
      v13 = (__int64)this - 120;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
      v14[0] = v5;
      Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::InternalAddRef(v14);
      v7 = *((_DWORD *)this + 4);
      v8 = 0LL;
      v14[1] = a3;
      v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v9 )
        v8 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a5222b61a4136ffab7b4b739f68de098_ const &>::CTaskWrapper<_lambda_a5222b61a4136ffab7b4b739f68de098_ const &>(
               v9,
               &v13);
      v16 = v8;
      Windows::Internal::ComTaskPool::RunTask(3LL, 2LL, v7, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v16);
      lambda_ec9840e5ef3ce407e75cf22fb805533b_::__lambda_ec9840e5ef3ce407e75cf22fb805533b_(&v13);
      if ( v6 )
      {
        v10 = *(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL);
        if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
        else
          v10(v6);
      }
    }
    v11 = *(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
    if ( (char *)v11 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v5);
    else
      v11(v5);
  }
  return 0LL;
}
