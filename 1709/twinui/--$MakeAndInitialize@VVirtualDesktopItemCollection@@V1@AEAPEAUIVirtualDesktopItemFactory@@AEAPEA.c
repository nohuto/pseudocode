/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopItemCollection@@V1@AEAPEAUIVirtualDesktopItemFactory@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopItemCollection@@AEAPEAUIVirtualDesktopItemFactory@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800BA71C
 * Callers:
 *     ?VirtualDesktopItemCollection_CreateInstance@@YAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BBF18 (-VirtualDesktopItemCollection_CreateInstance@@YAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDes.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopItemCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BC178 (-InternalRelease@-$ComPtr@VVirtualDesktopItemCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@VirtualDesktopItemCollection@@QEAAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800BC46C (-RuntimeClassInitialize@VirtualDesktopItemCollection@@QEAAJPEAUIVirtualDesktopItemFactory@@PEAUI.c)
 *     ??0VirtualDesktopItemCollection@@QEAA@XZ @ 0x1800BC5E8 (--0VirtualDesktopItemCollection@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopItemCollection,VirtualDesktopItemCollection,IVirtualDesktopItemFactory * &,IVirtualDesktopManagerInternal * &,IVirtualDesktopNotificationService * &>(
        VirtualDesktopItemCollection **result,
        IVirtualDesktopItemFactory **<args_0>,
        IVirtualDesktopManagerInternal **<args_1>,
        IVirtualDesktopNotificationService **<args_2>)
{
  VirtualDesktopItemCollection *v8; // rax
  IVirtualDesktopNotificationService *v9; // r9
  IVirtualDesktopManagerInternal *v10; // r8
  VirtualDesktopItemCollection *v11; // rax
  VirtualDesktopItemCollection *v12; // rbx
  IVirtualDesktopItemFactory *v13; // rdx
  int v14; // edi
  Microsoft::WRL::ComPtr<VirtualDesktopItemCollection> object; // [rsp+50h] [rbp+8h] BYREF

  *result = 0LL;
  v8 = (VirtualDesktopItemCollection *)operator new(0xC0uLL, &std::nothrow);
  if ( v8 )
  {
    VirtualDesktopItemCollection::VirtualDesktopItemCollection(v8);
    v9 = *<args_2>;
    v10 = *<args_1>;
    v12 = v11;
    v13 = *<args_0>;
    object.ptr_ = v11;
    v14 = VirtualDesktopItemCollection::RuntimeClassInitialize(v11, v13, v10, v9);
    if ( v14 >= 0 )
    {
      if ( v12 )
        _InterlockedIncrement(&v12->refcount_);
      *result = v12;
      v14 = 0;
    }
    Microsoft::WRL::ComPtr<VirtualDesktopItemCollection>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
