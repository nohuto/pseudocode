/*
 * XREFs of ?InternalRelease@?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180076964
 * Callers:
 *     ??4?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopCollection@@@Z @ 0x180076994 (--4-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopCollectio.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x180078590 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     ??1?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B1F0 (--1-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_ECVirtualDesktopForegroundPolicy@@UEAAPEAXI@Z @ 0x18047FDF0 (--_ECVirtualDesktopForegroundPolicy@@UEAAPEAXI@Z.c)
 *     ??_ECVirtualDesktopManager@@UEAAPEAXI@Z @ 0x180480770 (--_ECVirtualDesktopManager@@UEAAPEAXI@Z.c)
 *     ??_EVirtualDesktopTabletModePolicy@@UEAAPEAXI@Z @ 0x180483CA0 (--_EVirtualDesktopTabletModePolicy@@UEAAPEAXI@Z.c)
 *     ??_GVirtualDesktopWindowMoveManager@@UEAAPEAXI@Z @ 0x1804854F0 (--_GVirtualDesktopWindowMoveManager@@UEAAPEAXI@Z.c)
 *     ??_EVirtualDesktopsApi@@UEAAPEAXI@Z @ 0x180485860 (--_EVirtualDesktopsApi@@UEAAPEAXI@Z.c)
 *     ??1VirtualDesktopAcessibility@@UEAA@XZ @ 0x180485D3C (--1VirtualDesktopAcessibility@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::InternalRelease(
        Microsoft::WRL::ComPtr<IVirtualDesktopCollection> *this)
{
  unsigned int result; // eax
  IVirtualDesktopCollection *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopCollection,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopCollection,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutOperationItem,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
    else
      return Release();
  }
  return result;
}
