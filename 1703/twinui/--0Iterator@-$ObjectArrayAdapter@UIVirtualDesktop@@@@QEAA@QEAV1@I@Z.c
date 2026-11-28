/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@QEAV1@I@Z @ 0x18047F0CC
 * Callers:
 *     ?begin@?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA?AVIterator@1@XZ @ 0x18047F724 (-begin@-$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA?AVIterator@1@XZ @ 0x18047F74C (-end@-$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA-AVIterator@1@XZ.c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@AEAAXXZ @ 0x18047F238 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIVirtualDesktop@@@@AEAAXXZ.c)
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
