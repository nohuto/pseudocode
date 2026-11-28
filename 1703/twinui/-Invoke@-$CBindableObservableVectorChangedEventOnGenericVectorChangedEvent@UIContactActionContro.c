/*
 * XREFs of ?Invoke@?$CBindableObservableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@UEAAJPEAU?$IObservableVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@PEAUIVectorChangedEventArgs@345@@Z @ 0x180241AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBindableObservableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,1>::Invoke(
        CInspectableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1> *this,
        Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> *__formal,
        Windows::Foundation::Collections::IVectorChangedEventArgs *pArgs)
{
  return ((__int64 (__fastcall *)(Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *> *, Windows::Foundation::Collections::IObservableVector<IInspectable *> *, Windows::Foundation::Collections::IVectorChangedEventArgs *))this->_spTarget.ptr_->Invoke)(
           this->_spTarget.ptr_,
           this->_spSender.ptr_,
           pArgs);
}
