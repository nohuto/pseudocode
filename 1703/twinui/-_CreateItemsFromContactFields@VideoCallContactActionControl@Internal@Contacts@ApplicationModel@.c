/*
 * XREFs of ?_CreateItemsFromContactFields@VideoCallContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1802436E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIContact2@345@W4ContactServiceActions@2345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x180243154 (-_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@Application.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::VideoCallContactActionControl::_CreateItemsFromContactFields(
        Windows::ApplicationModel::Contacts::Internal::VideoCallContactActionControl *this,
        Windows::ApplicationModel::Contacts::IContact2 *pContact,
        Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *pContactPreferenceManager,
        Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *> *pServiceDescriptions,
        unsigned int *pucControlItems)
{
  __int64 result; // rax

  *pucControlItems = 0;
  result = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CreateItemsFromConnectedServiceAccounts(
             this,
             pContact,
             ContactServiceActions_VideoCall,
             pContactPreferenceManager,
             pServiceDescriptions);
  if ( (int)result >= 0 )
    return ((__int64 (__fastcall *)(Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> *, unsigned int *))this->_spActionControlItems.ptr_->get_Size)(
             this->_spActionControlItems.ptr_,
             pucControlItems);
  return result;
}
