/*
 * XREFs of ?_CreateItemFromConnectedServiceAccount@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x180242DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x18023A550 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 *     ?_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAPEAUHSTRING__@@33@Z @ 0x180243A0C (-_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Win.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CreateItemFromConnectedServiceAccount(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        Windows::ApplicationModel::Contacts::IContactConnectedServiceAccount *pConnectedService,
        Windows::ApplicationModel::Contacts::Internal::ContactServiceActions controlSupportedAction,
        Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> *pServiceDescriptions,
        Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *pContactPreferenceManager,
        Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **ppContactActionControlItem)
{
  int ConnectedServiceAccountData; // eax
  HSTRING__ *hstrServiceId; // rbx
  unsigned int Instance; // r14d
  HSTRING__ *hstr; // rdi
  HSTRING__ *v14; // rsi
  HSTRING__ *v15; // rax
  IShellItem *pShellItem; // r13
  Microsoft::WRL::Details::Dummy v17; // r8
  HSTRING__ *v18; // r15
  Windows::ApplicationModel::Contacts::IContact2 *ptr; // r12
  __int64 v20; // rax
  HSTRING__ *v21; // r14
  Windows::ApplicationModel::Contacts::Internal::ControlType v22; // eax
  Microsoft::WRL::Wrappers::HString strServiceDisplayName; // [rsp+50h] [rbp-49h] BYREF
  Microsoft::WRL::Wrappers::HString strServiceId; // [rsp+58h] [rbp-41h] BYREF
  Microsoft::WRL::Wrappers::HString strServiceUserId; // [rsp+60h] [rbp-39h] BYREF
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *v27; // [rsp+68h] [rbp-31h]
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **v28; // [rsp+70h] [rbp-29h]
  Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *v29; // [rsp+78h] [rbp-21h]
  Microsoft::WRL::Wrappers::HStringReference v30; // [rsp+80h] [rbp-19h] BYREF

  v29 = pContactPreferenceManager;
  v27 = this;
  v28 = ppContactActionControlItem;
  *ppContactActionControlItem = 0LL;
  WindowsDeleteString(0LL);
  strServiceDisplayName.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  strServiceUserId.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  strServiceId.hstr_ = 0LL;
  ConnectedServiceAccountData = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_GetConnectedServiceAccountData(
                                  pConnectedService,
                                  controlSupportedAction,
                                  pServiceDescriptions,
                                  &strServiceId.hstr_,
                                  &strServiceUserId.hstr_,
                                  &strServiceDisplayName.hstr_);
  hstrServiceId = strServiceId.hstr_;
  Instance = ConnectedServiceAccountData;
  hstr = strServiceUserId.hstr_;
  v14 = strServiceDisplayName.hstr_;
  if ( ConnectedServiceAccountData >= 0 && strServiceId.hstr_ )
  {
    v15 = (HSTRING__ *)this->_GetContractId(this);
    pShellItem = this->_spShellItem.ptr_;
    strServiceDisplayName.hstr_ = v15;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const wchar_t **)&strServiceDisplayName, v17);
    v18 = this->_strControlId.hstr_;
    ptr = this->_spContactForAction.ptr_;
    v21 = *(HSTRING__ **)(v20 + 24);
    v22 = v27->_GetControlType(v27);
    Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                 v22,
                 ptr,
                 v18,
                 v21,
                 v14,
                 hstr,
                 hstrServiceId,
                 (HSTRING__ *)pShellItem,
                 (HSTRING__ *)v29,
                 v28);
  }
  WindowsDeleteString(v14);
  WindowsDeleteString(hstr);
  WindowsDeleteString(hstrServiceId);
  return Instance;
}
