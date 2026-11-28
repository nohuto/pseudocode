/*
 * XREFs of ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@AEAPEAUHSTRING__@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@AEAPEAUHSTRING__@@1@Z @ 0x180027A70
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8d4362bec1eb1c88240d8b1e321cf76___::Run @ 0x1800279F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c8d4362bec1eb1c88240d8b1e321cf76___--Run.c)
 * Callees:
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x18000CBF0 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180027B24 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?AddRef@CLaunchActivatedEventArgs@@UEAAKXZ @ 0x1800462D0 (-AddRef@CLaunchActivatedEventArgs@@UEAAKXZ.c)
 *     ?RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z @ 0x1800466C4 (-RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z.c)
 *     ??0CLaunchActivatedEventArgs@@QEAA@XZ @ 0x180046720 (--0CLaunchActivatedEventArgs@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ * &,HSTRING__ * &>(
        CLaunchActivatedEventArgs **result,
        HSTRING__ **<args_0>,
        HSTRING__ **<args_1>)
{
  CLaunchActivatedEventArgs *v6; // rax
  CAppLayoutItem *v7; // rax
  HSTRING__ *v8; // r8
  CLaunchActivatedEventArgs *ptr; // rbx
  int v10; // edi
  unsigned int (__fastcall *AddRef)(IUnknown *); // rax
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v6 = (CLaunchActivatedEventArgs *)operator new(0x158uLL, &std::nothrow);
  if ( v6 )
  {
    CLaunchActivatedEventArgs::CLaunchActivatedEventArgs(v6);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach((Microsoft::WRL::ComPtr<CAppLayoutItem> *)&object, v7);
    v8 = *<args_1>;
    ptr = object.ptr_;
    v10 = CLaunchActivatedEventArgs::RuntimeClassInitialize(object.ptr_, *<args_0>, v8);
    if ( v10 >= 0 )
    {
      if ( ptr )
      {
        AddRef = ptr->AddRef;
        if ( (char *)AddRef == (char *)CLaunchActivatedEventArgs::AddRef )
          CLaunchActivatedEventArgs::AddRef(ptr);
        else
          AddRef(ptr);
      }
      *result = ptr;
      v10 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
