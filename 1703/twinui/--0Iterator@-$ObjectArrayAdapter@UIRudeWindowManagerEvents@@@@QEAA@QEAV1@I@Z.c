/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@QEAV1@I@Z @ 0x1800D19DC
 * Callers:
 *     ?end@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA?AVIterator@1@XZ @ 0x1800D04F0 (-end@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA?AVIterator@1@XZ @ 0x1800D0518 (-begin@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA-AVIterator@1@XZ.c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ @ 0x1800D195C (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::Iterator(
        ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator *this,
        ObjectArrayAdapter<IRudeWindowManagerEvents> *const adapter,
        unsigned int index)
{
  this->m_index = index;
  this->m_currentObject.ptr_ = 0LL;
  this->m_adapter = adapter;
  ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::GetCurrentObject(this);
}
