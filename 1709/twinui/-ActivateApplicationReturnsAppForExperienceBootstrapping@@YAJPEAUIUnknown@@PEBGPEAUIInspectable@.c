/*
 * XREFs of ?ActivateApplicationReturnsAppForExperienceBootstrapping@@YAJPEAUIUnknown@@PEBGPEAUIInspectable@@12W4ACTIVATEOPTIONSINTERNAL@@PEAPEAU2@@Z @ 0x18025D7E8
 * Callers:
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x180355BF0 (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ActivateApplicationReturnsAppForExperienceBootstrapping(
        IUnknown *activationManagerObject,
        wchar_t *appUserModelId,
        IInspectable *windowFactory,
        wchar_t *contractId,
        IInspectable *activatedEventArgs,
        ACTIVATEOPTIONSINTERNAL aoi,
        IInspectable **application)
{
  HRESULT v9; // eax
  Microsoft::WRL::Details::Dummy v10; // r8
  unsigned int v11; // ebx
  IApplicationActivationManagerPriv2 *ptr; // rdi
  __int64 v13; // rax
  __int64 v14; // rbx
  Microsoft::WRL::Details::Dummy v15; // r8
  __int64 v16; // rax
  HRESULT v17; // eax
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv2> aamPriv2; // [rsp+60h] [rbp-61h] BYREF
  unsigned int dummy; // [rsp+68h] [rbp-59h] BYREF
  wchar_t *strRef; // [rsp+70h] [rbp-51h] BYREF
  wchar_t *v22[2]; // [rsp+78h] [rbp-49h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v23; // [rsp+88h] [rbp-39h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v24; // [rsp+A8h] [rbp-19h] BYREF
  void *retaddr; // [rsp+108h] [rbp+47h]

  v22[1] = (wchar_t *)-2LL;
  v22[0] = appUserModelId;
  strRef = contractId;
  *application = 0LL;
  aamPriv2.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&aamPriv2);
  v9 = activationManagerObject->QueryInterface(
         activationManagerObject,
         &GUID_8a8ac515_10a5_4f40_8900_ec8358afa740,
         (void **)&aamPriv2);
  v11 = v9;
  if ( v9 >= 0 )
  {
    ptr = aamPriv2.ptr_;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (const wchar_t **)&strRef, v10);
    v14 = v13;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, (const wchar_t **)v22, v15);
    v17 = ptr->ActivateApplicationForContractByAppIdAsUserWithHostReturnsApp(
            ptr,
            *(HSTRING__ **)(v16 + 24),
            windowFactory,
            *(HSTRING__ **)(v14 + 24),
            activatedEventArgs,
            aoi,
            0LL,
            0LL,
            &dummy,
            application);
    v11 = v17;
    v23.hstr_ = 0LL;
    v24.hstr_ = 0LL;
    if ( v17 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x17Bu,
        "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x170u,
      "shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&aamPriv2);
  return v11;
}
