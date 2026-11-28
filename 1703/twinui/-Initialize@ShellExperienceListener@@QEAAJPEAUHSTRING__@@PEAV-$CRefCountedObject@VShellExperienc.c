/*
 * XREFs of ?Initialize@ShellExperienceListener@@QEAAJPEAUHSTRING__@@PEAV?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEventRegistrationToken@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@Z @ 0x18008DA80
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180055A70 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??4?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV012@PEAV?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@Z @ 0x18008DB34 (--4-$ComPtr@V-$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV01.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellExperienceListener::Initialize(
        ShellExperienceListener *this,
        HSTRING__ *experience,
        CRefCountedObject<ShellExperienceAppidRegistration> *registration,
        EventRegistrationToken token,
        Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *> *handler)
{
  int v9; // eax
  unsigned int v10; // esi
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ShellExperienceDispatcher *,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs *> *v11; // rax
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v13; // rcx
  HRESULT v14; // eax
  unsigned int v15; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  MARSHAL_KIND arg3; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *arg2; // [rsp+48h] [rbp+10h] BYREF

  if ( experience && experience == this->_experience.hstr_
    || (WindowsDeleteString(this->_experience.hstr_),
        this->_experience.hstr_ = 0LL,
        v9 = WindowsDuplicateString(experience, &this->_experience.hstr_),
        v10 = v9,
        v9 >= 0) )
  {
    Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration>>::operator=(
      &this->_registration,
      registration);
    v11 = handler;
    this->_token = token;
    ptr = this->_marshaledHandler._spMarshal.ptr_;
    arg3 = MK_STRONG;
    arg2 = v11;
    if ( ptr )
    {
      this->_marshaledHandler._spMarshal.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v13 = this->_marshaledHandler._spMarshal.ptr_;
    if ( v13 )
    {
      this->_marshaledHandler._spMarshal.ptr_ = 0LL;
      v13->Release(v13);
    }
    v14 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            &this->_marshaledHandler._spMarshal.ptr_,
            &GUID_6592b66a_4a51_5ccc_82c5_9042acf93a44,
            &arg2,
            &arg3);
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
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xD8u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v9);
    return v10;
  }
}
