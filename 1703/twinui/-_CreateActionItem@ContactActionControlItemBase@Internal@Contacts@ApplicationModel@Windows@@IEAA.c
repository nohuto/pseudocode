/*
 * XREFs of ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x18023C850
 * Callers:
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x1802397C8 (_lambda_505a8942f2d525dd488b6e92becd0c96_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x18023CAD0 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800423B0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800733A8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180073428 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180197F10 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x18023A810 (-CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z.c)
 *     ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18023BCD0 (-HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA_NPEBG@Z @ 0x18023D058 (-_IsExcludedFromHistory@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1804C2188 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this,
        HSTRING hstrActivationContext)
{
  AgileGitPtr *p_gpShellItem; // r12
  const wchar_t *StringRawBuffer; // rax
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *v5; // rcx
  IDLHID v6; // ecx
  _ITEMIDLIST_ABSOLUTE *v7; // r8
  IContactInternal2 *ptr; // rbx
  const wchar_t *v9; // rax
  bool v10; // r13
  unsigned __int64 i; // r15
  int v12; // eax
  HSTRING__ *hstr; // rcx
  PCWSTR v14; // rax
  HSTRING__ *v15; // rcx
  HSTRING__ *v16; // rax
  IShellItem *v17; // rsi
  const wchar_t *v18; // rdi
  const wchar_t *v19; // rbx
  const wchar_t *v20; // rax
  __int64 v21; // rdx
  Microsoft::WRL::Wrappers::HString strUserName; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IContactInternal2> spContactInternal2; // [rsp+38h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spPropStore; // [rsp+40h] [rbp-38h] BYREF
  HSTRING v25; // [rsp+48h] [rbp-30h]
  const wchar_t *v26; // [rsp+50h] [rbp-28h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDescription; // [rsp+58h] [rbp-20h] BYREF
  unsigned int cchActionId; // [rsp+C0h] [rbp+48h] BYREF
  HSTRING string; // [rsp+C8h] [rbp+50h]
  Microsoft::WRL::ComPtr<IShellItem> spShellItemWithAction; // [rsp+D0h] [rbp+58h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+D8h] [rbp+60h] BYREF

  string = hstrActivationContext;
  p_gpShellItem = &this->_gpShellItem;
  if ( this->_gpShellItem._spAgileReference.ptr_ )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(this->_strActionId.hstr_, 0LL);
    if ( !Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_IsExcludedFromHistory(
            v5,
            StringRawBuffer) )
    {
      spShellItem.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
      if ( (int)AgileGitPtr::CopyLocal(
                  p_gpShellItem,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (void **)&spShellItem.ptr_) >= 0 )
      {
        spPropStore.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropStore);
        if ( (int)HiddenProperties_GetPropStoreFromItem(v6, spShellItem.ptr_, v7, (void **)&spPropStore.ptr_) < 0 )
        {
          spContactInternal2.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContactInternal2);
          if ( ((__int64 (__fastcall *)(Windows::ApplicationModel::Contacts::IContact2 *, GUID *, Microsoft::WRL::ComPtr<IContactInternal2> *))this->_spContact.ptr_->QueryInterface)(
                 this->_spContact.ptr_,
                 &GUID_811233d1_3151_4e14_83da_ad47404c0b41,
                 &spContactInternal2) >= 0 )
          {
            ptr = spContactInternal2.ptr_;
            WindowsDeleteString(0LL);
            strUserName.hstr_ = 0LL;
            if ( ptr->GetDisplayNameForDefaultUserLocale(ptr, &strUserName.hstr_) >= 0 )
            {
              v9 = WindowsGetStringRawBuffer(this->_strActionId.hstr_, &cchActionId);
              v26 = v9;
              v10 = 0;
              for ( i = 0LL; i < 6; ++i )
              {
                if ( v10 )
                  break;
                v12 = CompareStringOrdinal(
                        v9,
                        cchActionId,
                        Windows::ApplicationModel::Contacts::Internal::c_rgActionTypes[i].pszActionId,
                        -1,
                        1);
                v10 = v12 == 2;
                if ( v12 == 2 )
                {
                  hstr = this->_strDisplayData.hstr_;
                  memset(&spszDescription, 0, sizeof(spszDescription));
                  v14 = WindowsGetStringRawBuffer(hstr, 0LL);
                  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                              &spszDescription,
                              (HMODULE)&CLSID_OpenControlPanel,
                              Windows::ApplicationModel::Contacts::Internal::c_rgActionTypes[i].nActionDescriptionId,
                              v14) >= 0 )
                  {
                    v15 = this->_strServiceQualifiedActionId.hstr_;
                    spShellItemWithAction.ptr_ = 0LL;
                    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(v15, 0LL) )
                      v16 = this->_strServiceQualifiedActionId.hstr_;
                    else
                      v16 = this->_strActionId.hstr_;
                    v25 = v16;
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItemWithAction);
                    v17 = spShellItem.ptr_;
                    v18 = WindowsGetStringRawBuffer(strUserName.hstr_, 0LL);
                    v19 = WindowsGetStringRawBuffer(string, 0LL);
                    v20 = WindowsGetStringRawBuffer(v25, 0LL);
                    if ( (int)CreateShellItemWithActionInformation(
                                v17,
                                v20,
                                v19,
                                v18,
                                spszDescription._pszStringData,
                                &spShellItemWithAction.ptr_) >= 0 )
                    {
                      StoreItemInHistory(spShellItemWithAction.ptr_);
                      AgileGitPtr::Initialize(
                        p_gpShellItem,
                        v21,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        spShellItemWithAction.ptr_);
                    }
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItemWithAction);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDescription);
                }
                v9 = v26;
              }
            }
            WindowsDeleteString(strUserName.hstr_);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spContactInternal2);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropStore);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
    }
  }
}
