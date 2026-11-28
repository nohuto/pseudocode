/*
 * XREFs of ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z @ 0x1803A0774
 * Callers:
 *     ?AnimateIn@CInputDialExperienceManager@@UEAAJXZ @ 0x18039D150 (-AnimateIn@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?AnimateOut@CInputDialExperienceManager@@UEAAJXZ @ 0x18039D220 (-AnimateOut@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?AnimatePreviewMenuIn@CInputDialExperienceManager@@UEAAJXZ @ 0x18039D290 (-AnimatePreviewMenuIn@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?CancelAnimation@CInputDialExperienceManager@@UEAAJXZ @ 0x18039D300 (-CancelAnimation@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?ClearMenu@CInputDialExperienceManager@@UEAAJXZ @ 0x18039D570 (-ClearMenu@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ @ 0x18039EB90 (-OnInputDialOnScreenContactEnd@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?SelectMenuItem@CInputDialExperienceManager@@UEAAJH@Z @ 0x18039FE60 (-SelectMenuItem@CInputDialExperienceManager@@UEAAJH@Z.c)
 * Callees:
 *     ??$_SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z @ 0x180066250 (--$_SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x1801120C8 (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180188874 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019DA80 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$Start@$$V@SendReactivateEventActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x18039C59C (--$Start@$$V@SendReactivateEventActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??1SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18039CC2C (--1SendReactivateEventActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CInputDialExperienceManager::SendReactivateEvent(
        CInputDialExperienceManager *this,
        const WCHAR *a2,
        unsigned int a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  HSTRING_HEADER *v7; // rax
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rdx
  HSTRING_HEADER *v11; // rax
  struct Windows::Foundation::Collections::IPropertySet *v12; // r9
  struct IPropertyStore *v14; // [rsp+28h] [rbp-E0h] BYREF
  CTaskWindow *v15; // [rsp+30h] [rbp-D8h] BYREF
  const WCHAR *v16[2]; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A8h]
  _BYTE v19[320]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v16[1] = (const WCHAR *)-2LL;
  v16[0] = a2;
  InputDial::InputDialTelemetry::SendReactivateEventActivity::Start<>((InputDial::InputDialTelemetry::SendReactivateEventActivity *)v19);
  v14 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v18,
         (__int64 *)&v14);
  v6 = v5;
  v18 = 0LL;
  if ( v5 >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v15, v14);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180628C00);
    v9 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<int>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&v15,
           (HSTRING)v7[1].Reserved.Reserved1,
           v8,
           a3);
    v6 = v9;
    v18 = 0LL;
    if ( v9 >= 0 )
    {
      v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v16);
      v9 = CSingleViewShellExperience::Reactivate(
             (CInputDialExperienceManager *)((char *)this + 120),
             (HSTRING)v11[1].Reserved.Reserved1,
             (struct Windows::Foundation::Collections::IPropertySet *)v14,
             v12);
      v6 = v9;
      v18 = 0LL;
      if ( v9 >= 0 )
      {
        wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v19);
        v6 = 0;
        goto LABEL_9;
      }
      v10 = 973LL;
    }
    else
    {
      v10 = 971LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
LABEL_9:
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v15);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3C7,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  InputDial::InputDialTelemetry::SendReactivateEventActivity::~SendReactivateEventActivity((InputDial::InputDialTelemetry::SendReactivateEventActivity *)v19);
  return v6;
}
