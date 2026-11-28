/*
 * XREFs of ?IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z @ 0x18022E460
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x18022EEAC (-_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@I.c)
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x18022F1DC (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@.c)
 */

__int64 __fastcall CContactManagerBroker::IsShowContactCardSupported(
        CContactManagerBroker *this,
        unsigned __int8 *pIsShowContactCardSupported)
{
  unsigned int v3; // ebx
  HRESULT ItsCurrentWindowAsHost; // eax
  HRESULT v6; // eax
  Windows::ApplicationModel::Contacts::Internal::IContactCardExperience *ptr; // rbx
  unsigned int v8; // edi
  unsigned int v9; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  HWND__ *callingAppWindow; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactCardExperience> contactCardExperience; // [rsp+40h] [rbp+18h] BYREF

  if ( !pIsShowContactCardSupported )
  {
    v3 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x7Eu,
      "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      -2147024809);
    return v3;
  }
  callingAppWindow = 0LL;
  ItsCurrentWindowAsHost = CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(
                             0LL,
                             &callingAppWindow);
  v3 = ItsCurrentWindowAsHost;
  if ( ItsCurrentWindowAsHost < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x82u,
      "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      ItsCurrentWindowAsHost);
    return v3;
  }
  contactCardExperience.ptr_ = 0LL;
  v6 = CContactManagerBroker::_GetContactCardExperience(callingAppWindow, &contactCardExperience.ptr_);
  ptr = contactCardExperience.ptr_;
  v8 = v6;
  if ( v6 >= 0 )
  {
    v6 = contactCardExperience.ptr_->IsSupported(contactCardExperience.ptr_, pIsShowContactCardSupported);
    v8 = v6;
    if ( v6 >= 0 )
    {
      v8 = 0;
      goto LABEL_12;
    }
    v9 = 137;
  }
  else
  {
    v9 = 134;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
    v6);
LABEL_12:
  if ( ptr )
    ptr->Release(ptr);
  return v8;
}
