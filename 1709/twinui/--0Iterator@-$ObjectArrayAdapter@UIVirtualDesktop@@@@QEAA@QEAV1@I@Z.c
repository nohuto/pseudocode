/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@QEAV1@I@Z @ 0x180445AE4
 * Callers:
 *     ?VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@@Z @ 0x180445D70 (-VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@.c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@AEAAXXZ @ 0x180445C60 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIVirtualDesktop@@@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ObjectArrayAdapter<IVirtualDesktop>::Iterator::Iterator(
        ObjectArrayAdapter<IVirtualDesktop>::Iterator *this,
        ObjectArrayAdapter<IVirtualDesktop> *const adapter,
        unsigned int index)
{
  this->m_index = index;
  this->m_currentObject.ptr_ = 0LL;
  this->m_adapter = adapter;
  ObjectArrayAdapter<IVirtualDesktop>::Iterator::GetCurrentObject(this);
}
