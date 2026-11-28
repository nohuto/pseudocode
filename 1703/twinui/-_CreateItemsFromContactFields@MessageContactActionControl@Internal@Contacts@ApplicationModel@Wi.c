/*
 * XREFs of ?_CreateItemsFromContactFields@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1802435B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_a4b318546a9f558888df5e18575e71e9___ @ 0x18023E478 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactPhone__lambda_a4b318546a9f558888df.c)
 *     ?_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIContact2@345@W4ContactServiceActions@2345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x180243154 (-_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@Application.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MessageContactActionControl::_CreateItemsFromContactFields(
        Windows::ApplicationModel::Contacts::Internal::MessageContactActionControl *this,
        Windows::ApplicationModel::Contacts::IContact2 *pContact,
        Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *pContactPreferenceManager,
        Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *> *pServiceDescriptions,
        Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactPhone *> *pucControlItems)
{
  unsigned int *v5; // r15
  int ItemsFromConnectedServiceAccounts; // ebx
  Windows::ApplicationModel::Contacts::Internal::MessageContactActionControl::_CreateItemsFromContactFields::__l5::<lambda_a4b318546a9f558888df5e18575e71e9> func; // [rsp+30h] [rbp-28h] BYREF

  v5 = (unsigned int *)pucControlItems;
  pucControlItems = 0LL;
  *v5 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pucControlItems);
  ItemsFromConnectedServiceAccounts = pContact->get_Phones(pContact, &pucControlItems);
  if ( ItemsFromConnectedServiceAccounts >= 0 )
  {
    func.__this = this;
    func.pContactPreferenceManager = pContactPreferenceManager;
    ItemsFromConnectedServiceAccounts = IterateOverVector_Windows::ApplicationModel::Contacts::ContactPhone__lambda_a4b318546a9f558888df5e18575e71e9___(
                                          pucControlItems,
                                          &func);
    if ( ItemsFromConnectedServiceAccounts >= 0 )
    {
      ItemsFromConnectedServiceAccounts = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CreateItemsFromConnectedServiceAccounts(
                                            this,
                                            pContact,
                                            ContactServiceActions_Message,
                                            pContactPreferenceManager,
                                            pServiceDescriptions);
      if ( ItemsFromConnectedServiceAccounts >= 0 )
        ItemsFromConnectedServiceAccounts = this->_spActionControlItems.ptr_->get_Size(
                                              this->_spActionControlItems.ptr_,
                                              v5);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pucControlItems);
  return (unsigned int)ItemsFromConnectedServiceAccounts;
}
