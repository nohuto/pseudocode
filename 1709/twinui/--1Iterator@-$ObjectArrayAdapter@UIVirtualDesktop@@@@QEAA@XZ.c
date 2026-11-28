/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@XZ @ 0x180445B28
 * Callers:
 *     _VirtualDesktopPersistence::VirtualDesktopCollectionChanged_::_1_::dtor$3 @ 0x180446056 (_VirtualDesktopPersistence--VirtualDesktopCollectionChanged_--_1_--dtor$3.c)
 *     _VirtualDesktopPersistence::VirtualDesktopCollectionChanged_::_1_::dtor$4 @ 0x180446062 (_VirtualDesktopPersistence--VirtualDesktopCollectionChanged_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall ObjectArrayAdapter<IVirtualDesktop>::Iterator::~Iterator(
        ObjectArrayAdapter<IVirtualDesktop>::Iterator *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&this->m_currentObject);
}
