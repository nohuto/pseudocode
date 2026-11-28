/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@QEAV1@I@Z @ 0x1800E0F34
 * Callers:
 *     _lambda_6c56532664adc161c6f3b171024301e1_::operator() @ 0x1800E0D78 (_lambda_6c56532664adc161c6f3b171024301e1_--operator().c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ @ 0x1800E0EB4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@AEAAXXZ.c)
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
