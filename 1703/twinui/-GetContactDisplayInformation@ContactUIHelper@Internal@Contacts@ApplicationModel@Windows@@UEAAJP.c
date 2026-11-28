/*
 * XREFs of ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x180231650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@@Z @ 0x180230BAC (--$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContacts.c)
 *     ??0?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@1234@Upermission@01234@@Z @ 0x180230D84 (--0-$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U-$Defaul.c)
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z @ 0x180231D90 (-GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUH.c)
 *     ??$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UIContactDisplayInformation@2345@AEAPEAUIContact@345@AEAPEAUIContactsListManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact@567@AEAPEAUIContactsListManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@@Z @ 0x180233B8C (--$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UICo.c)
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x1804D02D4 (-GetContactServicesInformation@@YAJPEAPEAU-$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collectio.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetContactDisplayInformation(
        Windows::ApplicationModel::Contacts::Internal::ContactUIHelper *this,
        Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Contact *> *pContacts,
        Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> **ppDisplayInformation)
{
  unsigned int v3; // r15d
  Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> > *v6; // rbx
  Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> > *v7; // rdi
  Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> > *v8; // rax
  const Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> *v9; // rdx
  __int64 v10; // r8
  ITaskService *v11; // rax
  int v12; // esi
  int ContactServicesInformation; // r14d
  Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Contact *>_vtbl *v14; // rax
  int ProviderForContact; // eax
  Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *ptr; // rbx
  Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> *v17; // rsi
  Microsoft::WRL::ComPtr<ITaskService> v19; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> > spContactServiceDescriptions; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact2> spContact; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContact> spFirstContact; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactsListManager> spContactsListManager; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> > > spLocalDisplayInformations; // [rsp+48h] [rbp-28h] BYREF
  Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> *arg3; // [rsp+50h] [rbp-20h] BYREF
  Windows::ApplicationModel::Contacts::Internal::IContactsListManager *arg2; // [rsp+58h] [rbp-18h] BYREF
  Windows::ApplicationModel::Contacts::IContact *arg1; // [rsp+60h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> uContactsCount; // [rsp+C0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation> spContactDisplayInformation; // [rsp+C8h] [rbp+58h] BYREF

  v3 = 0;
  *ppDisplayInformation = 0LL;
  spLocalDisplayInformations.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLocalDisplayInformations);
  v6 = 0LL;
  spLocalDisplayInformations.ptr_ = 0LL;
  uContactsCount.ptr_ = 0LL;
  v7 = 0LL;
  v8 = (Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> > *)operator new(0x68uLL, &std::nothrow);
  if ( v8
    && (Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>(
          v8,
          v9,
          v10),
        uContactsCount.ptr_ = v11,
        (v6 = (Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *> > *)v11) != 0LL) )
  {
    v12 = 0;
  }
  else
  {
    v12 = -1;
  }
  ContactServicesInformation = -2147024882;
  if ( v12 != -1 )
  {
    ContactServicesInformation = 0;
    v7 = v6;
    uContactsCount.ptr_ = 0LL;
    spLocalDisplayInformations.ptr_ = v6;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&uContactsCount);
  if ( v12 != -1 )
  {
    v14 = pContacts->__vftable;
    spContactsListManager.ptr_ = 0LL;
    ContactServicesInformation = v14->get_Size(pContacts, (unsigned int *)&uContactsCount);
    if ( ContactServicesInformation >= 0 )
    {
      if ( LODWORD(uContactsCount.ptr_) )
      {
        spFirstContact.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFirstContact);
        ContactServicesInformation = pContacts->GetAt(
                                       pContacts,
                                       0,
                                       (Windows::ApplicationModel::Contacts::IContact **)&spFirstContact);
        if ( ContactServicesInformation >= 0 )
        {
          spContact.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContact);
          ContactServicesInformation = spFirstContact.ptr_->QueryInterface(
                                         spFirstContact.ptr_,
                                         &GUID_f312f365_bb77_4c94_802d_8328cee40c08,
                                         (void **)&spContact);
          if ( ContactServicesInformation >= 0 )
          {
            WindowsDeleteString(0LL);
            spContactDisplayInformation.ptr_ = 0LL;
            ProviderForContact = Windows::ApplicationModel::Contacts::Internal::GetProviderForContact(
                                   spContact.ptr_,
                                   (HSTRING__ **)&spContactDisplayInformation);
            ptr = spContactDisplayInformation.ptr_;
            ContactServicesInformation = ProviderForContact;
            if ( ProviderForContact >= 0 )
            {
              if ( !WindowsIsStringEmpty((HSTRING)spContactDisplayInformation.ptr_) )
              {
                spContactDisplayInformation.ptr_ = ptr;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContactsListManager);
                ContactServicesInformation = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactsListManager,Windows::ApplicationModel::Contacts::Internal::IContactsListManager,HSTRING__ *>(
                                               &spContactsListManager.ptr_,
                                               (HSTRING__ **)&spContactDisplayInformation);
              }
              if ( ContactServicesInformation >= 0 )
              {
                spContactServiceDescriptions.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContactServiceDescriptions);
                ContactServicesInformation = GetContactServicesInformation(&spContactServiceDescriptions.ptr_);
                if ( ContactServicesInformation >= 0 )
                {
                  v17 = spContactServiceDescriptions.ptr_;
                  do
                  {
                    if ( v3 >= LODWORD(uContactsCount.ptr_) )
                      break;
                    v19.ptr_ = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
                    ContactServicesInformation = pContacts->GetAt(
                                                   pContacts,
                                                   v3,
                                                   (Windows::ApplicationModel::Contacts::IContact **)&v19);
                    if ( ContactServicesInformation >= 0 )
                    {
                      spContactDisplayInformation.ptr_ = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContactDisplayInformation);
                      arg2 = spContactsListManager.ptr_;
                      arg1 = (Windows::ApplicationModel::Contacts::IContact *)v19.ptr_;
                      arg3 = v17;
                      ContactServicesInformation = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation,Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation,Windows::ApplicationModel::Contacts::IContact * &,Windows::ApplicationModel::Contacts::Internal::IContactsListManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &>(
                                                     &spContactDisplayInformation.ptr_,
                                                     &arg1,
                                                     &arg2,
                                                     &arg3);
                      if ( ContactServicesInformation >= 0 )
                        ContactServicesInformation = v7->Append(v7, spContactDisplayInformation.ptr_);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContactDisplayInformation);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
                    ++v3;
                  }
                  while ( ContactServicesInformation >= 0 );
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContactServiceDescriptions);
              }
            }
            WindowsDeleteString((HSTRING)ptr);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContact);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFirstContact);
      }
      if ( ContactServicesInformation >= 0 )
        ContactServicesInformation = v7->GetView(v7, ppDisplayInformation);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContactsListManager);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spLocalDisplayInformations);
  return (unsigned int)ContactServicesInformation;
}
