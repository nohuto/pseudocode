/*
 * XREFs of ?ItemOperationBegin@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@W4ObservableArrayOperation@@PEAUIObservableItem@@@Z @ 0x1802F2B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SwitchItemFilteredCollection::ItemOperationBegin(
        SwitchItemFilteredCollection *this,
        IObservableObjectArray *pSource,
        ObservableArrayOperation operation,
        IObservableItem *pItem)
{
  if ( (unsigned int)(operation - 2) <= 1 )
    ++HIDWORD(this->_beginEndEventListeners._spGIT.ptr_);
}
