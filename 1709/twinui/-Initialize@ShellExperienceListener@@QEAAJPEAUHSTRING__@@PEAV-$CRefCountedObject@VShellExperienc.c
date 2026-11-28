/*
 * XREFs of ?Initialize@ShellExperienceListener@@QEAAJPEAUHSTRING__@@PEAV?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEventRegistrationToken@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@Z @ 0x18007F094
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180048D60 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??4?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV012@PEAV?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@Z @ 0x1800805A4 (--4-$ComPtr@V-$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV01.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800815B4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellExperienceListener::Initialize(
        ShellExperienceListener *this,
        HSTRING__ *experience,
        CRefCountedObject<ShellExperienceAppidRegistration> *registration,
        EventRegistrationToken token,
        Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *> *handler)
{
  HRESULT v8; // eax
  unsigned int v9; // esi
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *> *v10; // rax
  CMarshaledInterface *p_marshaledHandler; // rbx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v13; // rcx
  HRESULT v14; // eax
  unsigned int v15; // ebx
  IUnknown *v17; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  MARSHAL_KIND v19; // [rsp+50h] [rbp+8h] BYREF
  HSTRING__ *str; // [rsp+58h] [rbp+10h] BYREF

  str = experience;
  v8 = Microsoft::WRL::Wrappers::HString::Set(&this->_experience, &str);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xD8u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v8);
    return v9;
  }
  else
  {
    Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration>>::operator=(
      &this->_registration,
      registration);
    v10 = handler;
    this->_token = token;
    p_marshaledHandler = &this->_marshaledHandler;
    ptr = this->_marshaledHandler._spMarshal.ptr_;
    v19 = MK_STRONG;
    v17 = v10;
    if ( ptr )
    {
      p_marshaledHandler->_spMarshal.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v13 = p_marshaledHandler->_spMarshal.ptr_;
    if ( p_marshaledHandler->_spMarshal.ptr_ )
    {
      p_marshaledHandler->_spMarshal.ptr_ = 0LL;
      v13->Release(v13);
    }
    v14 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            &this->_marshaledHandler._spMarshal.ptr_,
            &GUID_6592b66a_4a51_5ccc_82c5_9042acf93a44,
            &v17,
            &v19);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xDBu,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v14);
      return v15;
    }
    else
    {
      return 0LL;
    }
  }
}
