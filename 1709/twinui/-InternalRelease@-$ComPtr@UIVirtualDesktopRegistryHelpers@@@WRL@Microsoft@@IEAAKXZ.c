/*
 * XREFs of ?InternalRelease@?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x18006AE3C
 * Callers:
 *     ??4?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopRegistryHelpers@@@Z @ 0x18006AE6C (--4-$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopRegi.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x18006BD30 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     ??1?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@QEAA@XZ @ 0x180161DAC (--1-$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_GVirtualDesktopPersistence@@UEAAPEAXI@Z @ 0x180445B40 (--_GVirtualDesktopPersistence@@UEAAPEAXI@Z.c)
 *     ??1VirtualPinnedAppsHandler@@UEAA@XZ @ 0x180450650 (--1VirtualPinnedAppsHandler@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease(
        Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers> *this)
{
  unsigned int result; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopRegistryHelpers> *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopRegistryHelpers> *)this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopRegistryHelpers>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopRegistryHelpers>::Release(ptr);
    else
      return Release();
  }
  return result;
}
