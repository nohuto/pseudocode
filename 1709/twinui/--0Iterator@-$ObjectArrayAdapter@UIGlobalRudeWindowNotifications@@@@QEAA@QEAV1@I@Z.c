/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@QEAA@QEAV1@I@Z @ 0x1800DFBD0
 * Callers:
 *     _lambda_398fb67699395cd942e813120536bcb8_::operator() @ 0x1800DFA2C (_lambda_398fb67699395cd942e813120536bcb8_--operator().c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ @ 0x1800DFB50 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIGlobalRudeWindowNotifications@@@@AEAAXXZ.c)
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
