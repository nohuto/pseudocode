/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopItem@@V1@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktop@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopItem@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktop@@@Z @ 0x1800BD514
 * Callers:
 *     ?VirtualDesktopItem_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktop@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BD434 (-VirtualDesktopItem_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktop@@.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z @ 0x1800211C8 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z.c)
 *     ??4?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopManagerInternal@@@Z @ 0x180071E1C (--4-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopMana.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopItem@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD5B0 (-InternalRelease@-$ComPtr@VVirtualDesktopItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0VirtualDesktopItem@@QEAA@XZ @ 0x1800BD7D0 (--0VirtualDesktopItem@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopItem,VirtualDesktopItem,IVirtualDesktopManagerInternal * &,IVirtualDesktop * &>(
        VirtualDesktopItem **result,
        IVirtualDesktopManagerInternal **<args_0>,
        IAppLayoutItem **<args_1>)
{
  unsigned int v5; // esi
  VirtualDesktopItem *v7; // rax
  IVirtualDesktopManagerInternal *v8; // rdx
  VirtualDesktopItem *v9; // rax
  VirtualDesktopItem *v10; // rdi
  IAppLayoutItem *v11; // rbx
  Microsoft::WRL::ComPtr<VirtualDesktopItem> object; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<VirtualDesktopItem> allocator; // [rsp+58h] [rbp+20h]

  v5 = 0;
  *result = 0LL;
  v7 = (VirtualDesktopItem *)operator new(0xB8uLL, &std::nothrow);
  allocator.buffer_ = v7;
  if ( v7 )
  {
    VirtualDesktopItem::VirtualDesktopItem(v7);
    v8 = *<args_0>;
    v10 = v9;
    v11 = *<args_1>;
    object.ptr_ = v9;
    Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::operator=(&v9->_spVirtualDesktopManager, v8);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(&v10->_spVirtualDesktop, v11);
    if ( v10 )
      _InterlockedIncrement(&v10->refcount_);
    *result = v10;
    Microsoft::WRL::ComPtr<VirtualDesktopItem>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
