/*
 * XREFs of ?InternalRelease@?$ComPtr@VVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F0D48
 * Callers:
 *     ?VirtualDesktopItemFactory_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F0BE8 (-VirtualDesktopItemFactory_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEA.c)
 *     ??$MakeAndInitialize@VVirtualDesktopItemFactory@@V1@AEAPEAUIVirtualDesktopManagerInternal@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopItemFactory@@AEAPEAUIVirtualDesktopManagerInternal@@@Z @ 0x1800F0C94 (--$MakeAndInitialize@VVirtualDesktopItemFactory@@V1@AEAPEAUIVirtualDesktopManagerInternal@@@Deta.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopItemFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F0DB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopItemFactory@@VNil@Details@WRL@Microsoft.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<VirtualDesktopItemFactory>::InternalRelease(
        Microsoft::WRL::ComPtr<VirtualDesktopItemFactory> *this)
{
  VirtualDesktopItemFactory *ptr; // rdx
  unsigned int result; // eax

  ptr = this->ptr_;
  result = 0;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
  return result;
}
