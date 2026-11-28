/*
 * XREFs of ?_InitializeContactForAction@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x180243ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18023D168 (--$ActivateInstance@V-$ComPtr@UIContact2@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Fou.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactAddress__lambda_3672f97851262bd3a9d266ba0c71589d___ @ 0x18023E0D0 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactAddress__lambda_3672f97851262bd3a9.c)
 *     ?_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x1802428C0 (-_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Window.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapContactActionControl::_InitializeContactForAction(
        Windows::ApplicationModel::Contacts::Internal::MapContactActionControl *this,
        Windows::ApplicationModel::Contacts::IContact2 *pContact)
{
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2> *p_spContactForAction; // rsi
  int v5; // ebx
  Windows::ApplicationModel::Contacts::IContact2 *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactAddress *> > spAddressesForAction; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactAddress *> > spAddresses; // [rsp+28h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v10; // [rsp+30h] [rbp-30h] BYREF

  v10.hstr_ = 0LL;
  p_spContactForAction = &this->_spContactForAction;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v10,
    RuntimeClass_Windows_ApplicationModel_Contacts_Contact,
    0x2Au,
    0x29u);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2>>(
         v10.hstr_,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2> >)p_spContactForAction);
  if ( v5 >= 0 )
  {
    v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactNameAndThumbnail(
           pContact,
           p_spContactForAction->ptr_);
    if ( v5 >= 0 )
    {
      spAddresses.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAddresses);
      v5 = pContact->get_Addresses(
             pContact,
             (Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactAddress *> **)&spAddresses);
      if ( v5 >= 0 )
      {
        spAddressesForAction.ptr_ = 0LL;
        ptr = p_spContactForAction->ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAddressesForAction);
        v5 = ptr->get_Addresses(ptr, &spAddressesForAction.ptr_);
        if ( v5 >= 0 )
        {
          *(Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactAddress *> > *)&v10.header_.Reserved.Reserved2[8] = spAddressesForAction;
          v10.header_.Reserved.Reserved1 = this;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v10.header_.Reserved.Reserved2[8]);
          v5 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactAddress__lambda_3672f97851262bd3a9d266ba0c71589d___(
                 spAddresses.ptr_,
                 (Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl::_InitializeContactForAction::__l14::<lambda_68af728d75d588091c1b079c139a5e4b> *)&v10);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v10.header_.Reserved.Reserved2[8]);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAddressesForAction);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAddresses);
    }
  }
  return (unsigned int)v5;
}
