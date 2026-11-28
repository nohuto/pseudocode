/*
 * XREFs of ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@$$QEAPEAUHSTRING__@@1@Z @ 0x18025CE18
 * Callers:
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@@012@$$QEAPEAUHSTRING__@@1@Z @ 0x18025CED0 (--$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@W_ea_18025CED0.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x18000CBF0 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180027B24 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@UEAAKXZ @ 0x1800462D0 (-AddRef@CLaunchActivatedEventArgs@@UEAAKXZ.c)
 *     ?RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z @ 0x1800466C4 (-RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z.c)
 *     ??0CLaunchActivatedEventArgs@@QEAA@XZ @ 0x180046720 (--0CLaunchActivatedEventArgs@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ *,HSTRING__ *>(
        CLaunchActivatedEventArgs **result,
        HSTRING__ **<args_0>,
        HSTRING__ **<args_1>)
{
  CLaunchActivatedEventArgs *v6; // rax
  int v7; // edi
  CAppLayoutItem *v8; // rax
  HSTRING__ *v9; // r8
  CLaunchActivatedEventArgs *ptr; // rbx
  __int64 (__fastcall *AddRef)(CLaunchActivatedEventArgs *); // rax
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v6 = (CLaunchActivatedEventArgs *)operator new(0x158uLL, &std::nothrow);
  if ( v6 )
  {
    CLaunchActivatedEventArgs::CLaunchActivatedEventArgs(v6);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach((Microsoft::WRL::ComPtr<CAppLayoutItem> *)&object, v8);
    v9 = *<args_1>;
    ptr = object.ptr_;
    v7 = CLaunchActivatedEventArgs::RuntimeClassInitialize(object.ptr_, *<args_0>, v9);
    if ( v7 >= 0 )
    {
      if ( ptr )
      {
        AddRef = (__int64 (__fastcall *)(CLaunchActivatedEventArgs *))ptr->AddRef;
        if ( AddRef == CLaunchActivatedEventArgs::AddRef )
          CLaunchActivatedEventArgs::AddRef(ptr);
        else
          AddRef(ptr);
      }
      *result = ptr;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
