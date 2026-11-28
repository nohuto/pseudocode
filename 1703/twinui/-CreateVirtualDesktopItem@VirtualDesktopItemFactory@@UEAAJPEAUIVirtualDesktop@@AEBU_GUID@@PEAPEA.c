/*
 * XREFs of ?CreateVirtualDesktopItem@VirtualDesktopItemFactory@@UEAAJPEAUIVirtualDesktop@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F0E60
 * Callers:
 *     ?_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z @ 0x1800F28C0 (-_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VirtualDesktopItem_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktop@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F0A9C (-VirtualDesktopItem_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktop@@.c)
 */

__int64 __fastcall VirtualDesktopItemFactory::CreateVirtualDesktopItem(
        VirtualDesktopItemFactory *this,
        IVirtualDesktop *pVirtualDesktop,
        const _GUID *riid,
        void **ppv)
{
  HRESULT Instance; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  Instance = VirtualDesktopItem_CreateInstance(this->_spVirtualDesktopManager.ptr_, pVirtualDesktop, riid, ppv);
  v5 = Instance;
  if ( Instance < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x15u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemfactory.cpp",
      Instance);
  return v5;
}
