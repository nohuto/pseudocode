/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA@QEAV1@I@Z @ 0x18036F350
 * Callers:
 *     ?begin@?$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA?AVIterator@1@XZ @ 0x1803718D4 (-begin@-$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA?AVIterator@1@XZ @ 0x1803718FC (-end@-$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@QEAA-AVIterator@1@XZ.c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@AEAAXXZ @ 0x18036FABC (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIPenWorkspaceLayoutItem@@@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ObjectArrayAdapter<IPenWorkspaceLayoutItem>::Iterator::Iterator(
        ObjectArrayAdapter<IPenWorkspaceLayoutItem>::Iterator *this,
        ObjectArrayAdapter<IPenWorkspaceLayoutItem> *const adapter,
        unsigned int index)
{
  this->m_index = index;
  this->m_currentObject.ptr_ = 0LL;
  this->m_adapter = adapter;
  ObjectArrayAdapter<IPenWorkspaceLayoutItem>::Iterator::GetCurrentObject(this);
}
