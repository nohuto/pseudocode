/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA@QEAV1@I@Z @ 0x1800F4E88
 * Callers:
 *     ?begin@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA?AVIterator@1@XZ @ 0x1800F47EC (-begin@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA?AVIterator@1@XZ @ 0x1800F4814 (-end@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA-AVIterator@1@XZ.c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ @ 0x1800F4E08 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator::Iterator(
        ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator *this,
        ObjectArrayAdapter<IGlobalRudeWindowNotifications> *const adapter,
        unsigned int index)
{
  this->m_index = index;
  this->m_currentObject.ptr_ = 0LL;
  this->m_adapter = adapter;
  ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator::GetCurrentObject(this);
}
