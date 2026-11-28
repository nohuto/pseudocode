/*
 * XREFs of ?ShowContactCard@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardDelayedDataLoader@345@@Z @ 0x18022E850
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCContactCardDelayedDataLoader@@UIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@PEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@$$QEAPEAUIContactCardExperienceDelayedDataLoader@Internal@456@@Z @ 0x18022D074 (--$MakeAndInitialize@VCContactCardDelayedDataLoader@@UIContactCardDelayedDataLoader@Contacts@App.c)
 *     ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x18022EEAC (-_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@I.c)
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x18022F1DC (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CContactManagerBroker::ShowContactCard(
        CContactManagerBroker *this,
        HWND__ *hwndSourceAsUINT64,
        Windows::ApplicationModel::Contacts::IContact *pContact,
        Windows::Foundation::Rect *invocationRect,
        Windows::UI::Popups::Placement preferredPlacement,
        Windows::ApplicationModel::Contacts::IContactCardOptions *pContactCardOptions,
        float userLogicalDpi,
        unsigned __int8 isDelayloadMode,
        Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader **ppDataLoader)
{
  unsigned int v12; // edx
  unsigned int v13; // ebx
  HRESULT ItsCurrentWindowAsHost; // eax
  HRESULT v16; // eax
  __int64 v17; // rbx
  unsigned int v18; // edi
  __int128 v19; // xmm0
  unsigned __int8 v20; // r14
  __int64 (__fastcall *v21)(__int64, HWND__ *, Windows::ApplicationModel::Contacts::IContact *, __int128 *, Windows::UI::Popups::Placement, Windows::ApplicationModel::Contacts::IContactCardOptions *, _DWORD, unsigned __int8, Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader> *); // rax
  HRESULT v22; // eax
  unsigned int v23; // edx
  Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader *ptr; // rcx
  __int128 contactCardExperience; // [rsp+50h] [rbp-20h] OVERLAPPED BYREF
  HWND__ *hwndHost[2]; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader> dataLoader; // [rsp+A0h] [rbp+30h] BYREF

  if ( !pContact )
  {
    v12 = 81;
LABEL_3:
    v13 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      -2147024809);
    return v13;
  }
  if ( hwndSourceAsUINT64 && !IsWindow(hwndSourceAsUINT64) )
  {
    v12 = 88;
    goto LABEL_3;
  }
  ItsCurrentWindowAsHost = CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(
                             hwndSourceAsUINT64,
                             hwndHost);
  v13 = ItsCurrentWindowAsHost;
  if ( ItsCurrentWindowAsHost < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5Cu,
      "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      ItsCurrentWindowAsHost);
    return v13;
  }
  *(_QWORD *)&contactCardExperience = 0LL;
  v16 = CContactManagerBroker::_GetContactCardExperience(
          hwndHost[0],
          (Windows::ApplicationModel::Contacts::Internal::IContactCardExperience **)&contactCardExperience);
  v17 = contactCardExperience;
  v18 = v16;
  if ( v16 >= 0 )
  {
    v19 = (__int128)*invocationRect;
    dataLoader.ptr_ = 0LL;
    v20 = isDelayloadMode;
    v21 = *(__int64 (__fastcall **)(__int64, HWND__ *, Windows::ApplicationModel::Contacts::IContact *, __int128 *, Windows::UI::Popups::Placement, Windows::ApplicationModel::Contacts::IContactCardOptions *, _DWORD, unsigned __int8, Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader> *))(*(_QWORD *)contactCardExperience + 56LL);
    contactCardExperience = v19;
    v22 = v21(
            v17,
            hwndHost[0],
            pContact,
            &contactCardExperience,
            preferredPlacement,
            pContactCardOptions,
            LODWORD(userLogicalDpi),
            isDelayloadMode,
            &dataLoader);
    v18 = v22;
    if ( v22 < 0 )
    {
      v23 = 109;
LABEL_19:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v23,
        "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
        v22);
      ptr = dataLoader.ptr_;
      goto LABEL_22;
    }
    ptr = dataLoader.ptr_;
    if ( v20 && dataLoader.ptr_ && ppDataLoader )
    {
      hwndHost[0] = (HWND__ *)dataLoader.ptr_;
      v22 = Microsoft::WRL::Details::MakeAndInitialize<CContactCardDelayedDataLoader,Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader *>(
              ppDataLoader,
              (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>_vtbl **)hwndHost);
      v18 = v22;
      if ( v22 < 0 )
      {
        v23 = 114;
        goto LABEL_19;
      }
      ptr = dataLoader.ptr_;
    }
    v18 = 0;
LABEL_22:
    if ( ptr )
    {
      dataLoader.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x60u,
    "shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
    v16);
LABEL_24:
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  return v18;
}
