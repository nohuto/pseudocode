/*
 * XREFs of ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z @ 0x180214CD8
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x180214750 (-GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJP.c)
 *     ?_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact@345@PEAUIContactsListManager@2345@@Z @ 0x18021A850 (-_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x180215034 (-InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::GetProviderForContact(
        Windows::ApplicationModel::Contacts::IContact2 *pContact,
        HSTRING__ **phstrProviderId)
{
  int ContactsProvider; // ebx
  IObjectWithShellItem *ptr; // rbx
  Microsoft::WRL::ComPtr<IObjectWithShellItem> spObjectWithShellItem; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+38h] [rbp+10h] BYREF

  *phstrProviderId = 0LL;
  spObjectWithShellItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjectWithShellItem);
  ContactsProvider = pContact->QueryInterface(
                       pContact,
                       &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68,
                       (void **)&spObjectWithShellItem);
  if ( ContactsProvider >= 0 )
  {
    ptr = spObjectWithShellItem.ptr_;
    spShellItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
    ContactsProvider = ptr->GetItem(ptr, &spShellItem.ptr_);
    if ( ContactsProvider < 0 )
    {
      if ( ContactsProvider == -2147023727 )
        ContactsProvider = 0;
    }
    else
    {
      ContactsProvider = InternalGetContactsProvider(phstrProviderId, 0LL, 0LL);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjectWithShellItem);
  return (unsigned int)ContactsProvider;
}
