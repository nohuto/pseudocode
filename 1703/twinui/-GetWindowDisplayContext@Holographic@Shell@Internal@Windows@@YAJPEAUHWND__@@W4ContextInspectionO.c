/*
 * XREFs of ?GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionOptions@1234@PEAW4UserDisplayContext@1234@@Z @ 0x1800D1524
 * Callers:
 *     ?IsHolographic@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x1800D14C0 (-IsHolographic@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z @ 0x18030BC54 (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z.c)
 *     ?FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x1803BDB80 (-FindAndCreatePickerController@@YAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::Holographic::GetWindowDisplayContext(
        HWND__ *hwnd,
        Windows::Internal::Shell::Holographic::ContextInspectionOptions inspectionOptions,
        Windows::Internal::Shell::Holographic::UserDisplayContext *context)
{
  unsigned int v5; // edi
  HSTRING__ *hstr; // rbx
  HRESULT ActivationFactory; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Holographic::IContextIdentifierStatics> contextIdentifier; // [rsp+30h] [rbp-58h] BYREF
  __int64 v12; // [rsp+38h] [rbp-50h]
  Microsoft::WRL::Wrappers::HStringReference v13; // [rsp+40h] [rbp-48h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v12 = -2LL;
  v5 = (unsigned int)hwnd;
  contextIdentifier.ptr_ = 0LL;
  v13.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v13,
    RuntimeClass_Windows_Internal_Shell_Holographic_ContextIdentifier,
    0x35u,
    0x34u);
  hstr = v13.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&contextIdentifier);
  ActivationFactory = RoGetActivationFactory(hstr, &GUID_b80ca0d2_a583_4e8b_84c6_fac647a1d771, &contextIdentifier);
  v8 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2Bu,
      "internal\\onecoreuapshell\\inc\\holographicsession.h",
      ActivationFactory);
  }
  else
  {
    v9 = contextIdentifier.ptr_->GetWindowDisplayContext(contextIdentifier.ptr_, v5, inspectionOptions, context);
    v8 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0x30u, "internal\\onecoreuapshell\\inc\\holographicsession.h", v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&contextIdentifier);
  return v8;
}
