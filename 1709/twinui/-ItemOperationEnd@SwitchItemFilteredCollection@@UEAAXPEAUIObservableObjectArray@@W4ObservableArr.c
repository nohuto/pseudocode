/*
 * XREFs of ?ItemOperationEnd@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@W4ObservableArrayOperation@@PEAUIObservableItem@@@Z @ 0x1802F2BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SwitchItemFilteredCollection::ItemOperationEnd(
        SwitchItemFilteredCollection *this,
        IObservableObjectArray *pSource,
        ObservableArrayOperation operation,
        IObservableItem *pItem)
{
  if ( (unsigned int)(operation - 2) <= 1 )
    --HIDWORD(this->_beginEndEventListeners._spGIT.ptr_);
}
