/*
 * XREFs of _lambda_fdabbbdaaac0a72b43bd9429a9102e38_::__lambda_fdabbbdaaac0a72b43bd9429a9102e38_ @ 0x1803433BC
 * Callers:
 *     _lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator() @ 0x180343430 (_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_--operator().c)
 *     ??_G?$CTaskWrapper@AEBV_lambda_fdabbbdaaac0a72b43bd9429a9102e38_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180343630 (--_G-$CTaskWrapper@AEBV_lambda_fdabbbdaaac0a72b43bd9429a9102e38_@@@ComTaskPool@Internal@Windows@.c)
 *     ?ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x180343760 (-ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x180152300 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_fdabbbdaaac0a72b43bd9429a9102e38_::__lambda_fdabbbdaaac0a72b43bd9429a9102e38_(__int64 *a1)
{
  __int64 v2; // rcx
  void (*v3)(void); // rax
  __int64 v4; // rcx
  void (*v5)(void); // rax

  v2 = a1[1];
  if ( v2 )
  {
    a1[1] = 0LL;
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
      CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v2);
    else
      v3();
  }
  v4 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v4,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IApplicationDataPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationPositionPersistence,Microsoft::WRL::Details::InterfaceList<IApplicationWindowSizingPersistence,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      v5();
  }
}
