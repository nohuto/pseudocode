/*
 * XREFs of ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x18022EEAC
 * Callers:
 *     ?IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z @ 0x18022E460 (-IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z.c)
 *     ?ShowContactCard@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardDelayedDataLoader@345@@Z @ 0x18022E850 (-ShowContactCard@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@U.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$TryActivateContractExtension@UIContactCardExperience@Internal@Contacts@ApplicationModel@Windows@@@OneCoreContracts@@YAJPEAUHSTRING__@@PEAPEAUIContactCardExperience@Internal@Contacts@ApplicationModel@Windows@@I@Z @ 0x18022D170 (--$TryActivateContractExtension@UIContactCardExperience@Internal@Contacts@ApplicationModel@Windo.c)
 */

__int64 __fastcall CContactManagerBroker::_GetContactCardExperience(
        HWND__ *hwnd,
        Windows::ApplicationModel::Contacts::Internal::IContactCardExperience **ppExperience)
{
  unsigned int v3; // ebx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  Windows::ApplicationModel::Contacts::Internal::IContactCardExperience *ptr; // rcx
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactCardExperience> contactCardExperience; // [rsp+20h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v9; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  contactCardExperience.ptr_ = 0LL;
  v9.hstr_ = 0LL;
  v3 = (unsigned int)hwnd;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v9,
    L"Windows.Internal.ContactCardExperience",
    0x27u,
    0x26u);
  v4 = OneCoreContracts::TryActivateContractExtension<Windows::ApplicationModel::Contacts::Internal::IContactCardExperience>(
         v9.hstr_,
         &contactCardExperience.ptr_,
         v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    ptr = contactCardExperience.ptr_;
    if ( contactCardExperience.ptr_ )
    {
      ptr = 0LL;
      v5 = 0;
      *ppExperience = contactCardExperience.ptr_;
    }
    else
    {
      v5 = -2147023728;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xC1u,
      "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      v4);
    ptr = contactCardExperience.ptr_;
  }
  if ( ptr )
  {
    contactCardExperience.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v5;
}
