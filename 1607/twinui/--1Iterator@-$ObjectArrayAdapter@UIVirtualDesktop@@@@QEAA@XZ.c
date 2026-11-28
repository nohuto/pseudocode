/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@XZ @ 0x18054C4CC
 * Callers:
 *     _VirtualDesktopPersistence::VirtualDesktopCollectionChanged_::_1_::dtor$3 @ 0x18054C8FF (_VirtualDesktopPersistence--VirtualDesktopCollectionChanged_--_1_--dtor$3.c)
 *     _VirtualDesktopPersistence::VirtualDesktopCollectionChanged_::_1_::dtor$4 @ 0x18054C90B (_VirtualDesktopPersistence--VirtualDesktopCollectionChanged_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ObjectArrayAdapter<IVirtualDesktop>::Iterator::~Iterator(__int64 a1)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)(a1 + 8));
}
