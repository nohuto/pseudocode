/*
 * XREFs of ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJPEAPEAUIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUILauncherOptions@System@6@@Z @ 0x18019D750
 * Callers:
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUILauncherOptions@System@6@@Z @ 0x18019D860 (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV-$NativeString@_ea_18019D860.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x18015F6D8 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0COpenWithTypeOverride@@QEAA@XZ @ 0x1801A0A8C (--0COpenWithTypeOverride@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@COpenWithTypeOverride@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1801AB298 (-RuntimeClassInitialize@COpenWithTypeOverride@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions *>(
        IServiceProvider **result,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *<args_0>,
        IUnknown **<args_1>)
{
  COpenWithTypeOverride *v6; // rax
  int v7; // edi
  CSimpleTempAppVisual *v8; // rax
  IUnknown *v9; // r8
  COpenWithTypeOverride *ptr; // rbx
  Microsoft::WRL::ComPtr<COpenWithTypeOverride> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<COpenWithTypeOverride> allocator; // [rsp+58h] [rbp+20h]

  *result = 0LL;
  allocator.buffer_ = 0LL;
  v6 = (COpenWithTypeOverride *)operator new(0x48uLL, &std::nothrow);
  allocator.buffer_ = v6;
  object.ptr_ = v6;
  if ( v6 )
  {
    COpenWithTypeOverride::COpenWithTypeOverride(v6);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&object,
      v8);
    allocator.buffer_ = 0LL;
    v9 = *<args_1>;
    ptr = object.ptr_;
    v7 = COpenWithTypeOverride::RuntimeClassInitialize(object.ptr_, <args_0>->_pszStringData, v9);
    if ( v7 >= 0 )
      v7 = ptr->QueryInterface(ptr, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, (void **)result);
    if ( ptr )
    {
      object.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
