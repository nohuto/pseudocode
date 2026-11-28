/*
 * XREFs of ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJPEAPEAUIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUILauncherOptions@System@6@@Z @ 0x1801BFA24
 * Callers:
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUILauncherOptions@System@6@@Z @ 0x1801BFB2C (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV-$NativeString@_ea_1801BFB2C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0COpenWithTypeOverride@@QEAA@XZ @ 0x1801C2FCC (--0COpenWithTypeOverride@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@COpenWithTypeOverride@@QEAAJPEBGPEAUIUnknown@@@Z @ 0x1801CD528 (-RuntimeClassInitialize@COpenWithTypeOverride@@QEAAJPEBGPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions *>(
        IServiceProvider **ppvObject,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *arg1,
        IUnknown **arg2)
{
  COpenWithTypeOverride *ptr; // rbx
  COpenWithTypeOverride *v7; // rax
  int v8; // edi
  CSimpleTempAppVisual *v9; // rax
  Microsoft::WRL::ComPtr<COpenWithTypeOverride> object; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<COpenWithTypeOverride> allocator; // [rsp+78h] [rbp+20h]

  *ppvObject = 0LL;
  ptr = 0LL;
  object.ptr_ = 0LL;
  allocator.buffer_ = 0LL;
  v7 = (COpenWithTypeOverride *)operator new(0x40uLL, &std::nothrow);
  allocator.buffer_ = v7;
  if ( v7 )
  {
    COpenWithTypeOverride::COpenWithTypeOverride(v7);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&object,
      v9);
    allocator.buffer_ = 0LL;
    ptr = object.ptr_;
    v8 = COpenWithTypeOverride::RuntimeClassInitialize(object.ptr_, arg1->_pszStringData, *arg2);
    if ( v8 >= 0 )
      v8 = ptr->QueryInterface(ptr, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, (void **)ppvObject);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( ptr )
  {
    object.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return (unsigned int)v8;
}
