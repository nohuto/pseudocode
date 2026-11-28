/*
 * XREFs of ?OnRequestApplicationViewSwitcherOperation@ViewManagerBridge@@AEAAJIIPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180547728
 * Callers:
 *     ?OnRequestNavigateToView@ViewManagerBridge@@UEAAJIIW4ViewActivationFlags@Navigation@@_KPEAUMsgBlob@@@Z @ 0x180124120 (-OnRequestNavigateToView@ViewManagerBridge@@UEAAJIIW4ViewActivationFlags@Navigation@@_KPEAUMsgBl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x180114464 (-_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIProper.c)
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012319C (-Stop@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_9IApplicationViewCollection@@$BGA@AA @ 0x1801E17A0 (--_9IApplicationViewCollection@@$BGA@AA.c)
 *     ??$_GetValue@_K@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEA_K@Z1@Z @ 0x1805417CC (--$_GetValue@_K@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IProperty.c)
 *     ?SwitchAsync@ViewEventDispatcher@@QEAAXIIW4ApplicationViewSwitchingOptions@ViewManagement@UI@Windows@@PEAUIAsyncCallback@@@Z @ 0x180544B94 (-SwitchAsync@ViewEventDispatcher@@QEAAXIIW4ApplicationViewSwitchingOptions@ViewManagement@UI@Win.c)
 *     ?TryShowAsStandaloneAsync@ViewEventDispatcher@@QEAAXIIW4ViewSizePreference@ViewManagement@UI@Windows@@0_KPEAUIAsyncCallback@@@Z @ 0x180544E00 (-TryShowAsStandaloneAsync@ViewEventDispatcher@@QEAAXIIW4ViewSizePreference@ViewManagement@UI@Win.c)
 *     ??$Callback@UIAsyncCallback@@V_lambda_18f2e6e28967ea052376c138380b4390_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_18f2e6e28967ea052376c138380b4390_@@@Z @ 0x1805463EC (--$Callback@UIAsyncCallback@@V_lambda_18f2e6e28967ea052376c138380b4390_@@@WRL@Microsoft@@YA-AV-$.c)
 *     ??$Start@AEAIAEAI@OnRequestApplicationViewSwitcherOperation@ViewManagerInteropTraceLogging@@SA?AV01@AEAI0@Z @ 0x1805464F8 (--$Start@AEAIAEAI@OnRequestApplicationViewSwitcherOperation@ViewManagerInteropTraceLogging@@SA-A.c)
 *     ??$SwitchAsync@AEAIAEAIAEAI@OnRequestApplicationViewSwitcherOperation@ViewManagerInteropTraceLogging@@QEAAXAEAI00@Z @ 0x180546594 (--$SwitchAsync@AEAIAEAIAEAI@OnRequestApplicationViewSwitcherOperation@ViewManagerInteropTraceLog.c)
 *     ??$TryShowAsStandaloneAsync@AEAIAEAIAEAIAEAIAEA_K@OnRequestApplicationViewSwitcherOperation@ViewManagerInteropTraceLogging@@QEAAXAEAI000AEA_K@Z @ 0x180546668 (--$TryShowAsStandaloneAsync@AEAIAEAIAEAIAEAIAEA_K@OnRequestApplicationViewSwitcherOperation@View.c)
 *     _lambda_18f2e6e28967ea052376c138380b4390_::_lambda_18f2e6e28967ea052376c138380b4390_ @ 0x180546924 (_lambda_18f2e6e28967ea052376c138380b4390_--_lambda_18f2e6e28967ea052376c138380b4390_.c)
 *     ??1OnRequestApplicationViewSwitcherOperation@ViewManagerInteropTraceLogging@@QEAA@XZ @ 0x180546998 (--1OnRequestApplicationViewSwitcherOperation@ViewManagerInteropTraceLogging@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall ViewManagerBridge::OnRequestApplicationViewSwitcherOperation(
        ViewManagerBridge *this,
        int a2,
        int a3,
        struct IPropertyStore *a4)
{
  __int64 v8; // rdi
  __int64 *v9; // rax
  int PropVal; // ebx
  int v11; // eax
  struct Windows::Foundation::IPropertyValue *v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  struct Windows::Foundation::IPropertyValue *v16; // rcx
  int v17; // eax
  struct Windows::Foundation::IPropertyValue *v18; // rcx
  int v19; // eax
  struct Windows::Foundation::IPropertyValue *v20; // rcx
  int v21; // eax
  struct Windows::Foundation::IPropertyValue *v22; // rcx
  int v23; // eax
  struct Windows::Foundation::IPropertyValue *v24; // rcx
  int v25; // eax
  struct Windows::Foundation::IPropertyValue *v26; // rcx
  int v27; // eax
  struct Windows::Foundation::IPropertyValue *v28; // rcx
  struct Windows::Foundation::IPropertyValue *v29; // r8
  int v30; // eax
  struct Windows::Foundation::IPropertyValue *v32; // [rsp+40h] [rbp-C0h] BYREF
  struct Windows::Foundation::IPropertyValue *v33[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v34; // [rsp+58h] [rbp-A8h] BYREF
  struct Windows::Foundation::IPropertyValue *v35; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v36; // [rsp+68h] [rbp-98h] BYREF
  CTaskWindow *v37; // [rsp+70h] [rbp-90h] BYREF
  int v38; // [rsp+78h] [rbp-88h]
  __int64 v39; // [rsp+80h] [rbp-80h] BYREF
  struct Windows::Foundation::IPropertyValue **v40; // [rsp+88h] [rbp-78h] BYREF
  __int64 v41; // [rsp+90h] [rbp-70h] BYREF
  int v42; // [rsp+98h] [rbp-68h]
  int v43; // [rsp+9Ch] [rbp-64h]
  __int64 v44; // [rsp+A0h] [rbp-60h]
  __int64 v45; // [rsp+A8h] [rbp-58h]
  HSTRING_HEADER hstringHeader; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING v47; // [rsp+C8h] [rbp-38h]
  _BYTE v48[320]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  v45 = -2LL;
  v34 = a2;
  LODWORD(v32) = a3;
  v8 = *((_QWORD *)this + 12);
  v44 = v8;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  v41 = v8;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  v42 = a2;
  v43 = a3;
  v40 = v33;
  v9 = (__int64 *)lambda_18f2e6e28967ea052376c138380b4390_::_lambda_18f2e6e28967ea052376c138380b4390_(
                    (__int64)v33,
                    &v41);
  Microsoft::WRL::Callback<IAsyncCallback,_lambda_18f2e6e28967ea052376c138380b4390_>(&v39, v9);
  ViewManagerInteropTraceLogging::OnRequestApplicationViewSwitcherOperation::Start<unsigned int &,unsigned int &>(
    (ViewManagerInteropTraceLogging::OnRequestApplicationViewSwitcherOperation *)v48,
    (unsigned int *)&v34,
    (unsigned int *)&v32);
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v37, a4);
  v47 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ClientRequestedNavigationType",
    0x1Eu,
    0x1Du);
  v35 = 0LL;
  PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v37,
              v47,
              &v35);
  if ( PropVal < 0 )
    goto LABEL_6;
  v11 =  IApplicationViewCollection::`vcall'{96,{flat}}((__int64)v35);
  PropVal = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (__int64)"internal\\Shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)v11);
LABEL_6:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v35);
    goto LABEL_12;
  }
  v12 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  PropVal = 0;
LABEL_12:
  v47 = 0LL;
  if ( PropVal < 0 )
  {
    v13 = (unsigned int)PropVal;
    v14 = 1125LL;
LABEL_83:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)v13);
    goto LABEL_86;
  }
  if ( !v38 )
  {
    v47 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"TryShowAsStandaloneAsync_IdToShow",
      0x22u,
      0x21u);
    v33[0] = 0LL;
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v37,
                v47,
                v33);
    if ( PropVal >= 0 )
    {
      v21 =  IApplicationViewCollection::`vcall'{96,{flat}}((__int64)v33[0]);
      PropVal = v21;
      if ( v21 >= 0 )
      {
        v22 = v33[0];
        if ( v33[0] )
        {
          v33[0] = 0LL;
          (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v22 + 16LL))(v22);
        }
        PropVal = 0;
LABEL_52:
        v47 = 0LL;
        if ( PropVal < 0 )
        {
          v13 = (unsigned int)PropVal;
          v14 = 1131LL;
          goto LABEL_83;
        }
        v47 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"TryShowAsStandaloneAsync_IdAnchor",
          0x22u,
          0x21u);
        v33[0] = 0LL;
        PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v37,
                    v47,
                    v33);
        if ( PropVal >= 0 )
        {
          v23 =  IApplicationViewCollection::`vcall'{96,{flat}}((__int64)v33[0]);
          PropVal = v23;
          if ( v23 >= 0 )
          {
            v24 = v33[0];
            if ( v33[0] )
            {
              v33[0] = 0LL;
              (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v24 + 16LL))(v24);
            }
            PropVal = 0;
LABEL_61:
            v47 = 0LL;
            if ( PropVal < 0 )
            {
              v13 = (unsigned int)PropVal;
              v14 = 1134LL;
              goto LABEL_83;
            }
            v47 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"TryShowAsStandaloneAsync_avspToShow",
              0x24u,
              0x23u);
            v33[0] = 0LL;
            PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
                        (Windows::Internal::ShellHelpers::PropertySetHelper *)&v37,
                        v47,
                        v33);
            if ( PropVal >= 0 )
            {
              v25 =  IApplicationViewCollection::`vcall'{96,{flat}}((__int64)v33[0]);
              PropVal = v25;
              if ( v25 >= 0 )
              {
                v26 = v33[0];
                if ( v33[0] )
                {
                  v33[0] = 0LL;
                  (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v26 + 16LL))(v26);
                }
                PropVal = 0;
LABEL_70:
                v47 = 0LL;
                if ( PropVal < 0 )
                {
                  v13 = (unsigned int)PropVal;
                  v14 = 1137LL;
                  goto LABEL_83;
                }
                v47 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                  &hstringHeader,
                  L"TryShowAsStandaloneAsync_avspAnchor",
                  0x24u,
                  0x23u);
                v33[0] = 0LL;
                PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
                            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v37,
                            v47,
                            v33);
                if ( PropVal >= 0 )
                {
                  v27 =  IApplicationViewCollection::`vcall'{96,{flat}}((__int64)v33[0]);
                  PropVal = v27;
                  if ( v27 >= 0 )
                  {
                    v28 = v33[0];
                    if ( v33[0] )
                    {
                      v33[0] = 0LL;
                      (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v28 + 16LL))(v28);
                    }
                    PropVal = 0;
                    goto LABEL_79;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x28,
                    (__int64)"internal\\Shell\\inc\\propertysethelpers.h",
                    (const char *)(unsigned int)v27);
                }
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v33);
LABEL_79:
                v47 = 0LL;
                if ( PropVal < 0 )
                {
                  v13 = (unsigned int)PropVal;
                  v14 = 1141LL;
                  goto LABEL_83;
                }
                v47 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                  &hstringHeader,
                  L"NavigationRequestIdForBaseActivation",
                  0x25u,
                  0x24u);
                v30 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned __int64>(
                        (Windows::Internal::ShellHelpers::PropertySetHelper *)&v37,
                        v47,
                        v29,
                        (__int64)&v40);
                PropVal = v30;
                v47 = 0LL;
                if ( v30 < 0 )
                {
                  v13 = (unsigned int)v30;
                  v14 = 1145LL;
                  goto LABEL_83;
                }
                ViewManagerInteropTraceLogging::OnRequestApplicationViewSwitcherOperation::TryShowAsStandaloneAsync<unsigned int &,unsigned int &,unsigned int &,unsigned int &,unsigned __int64 &>(
                  (__int64)v48,
                  (int *)&v32,
                  (int *)&v36,
                  (int *)&v35,
                  &v34,
                  (__int64)&v40);
                ViewEventDispatcher::TryShowAsStandaloneAsync(
                  *((RTL_SRWLOCK **)this + 9),
                  (unsigned int)v32,
                  v36,
                  (unsigned int)v35,
                  v34,
                  (__int64)v40,
                  v39);
                goto LABEL_85;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x28,
                (__int64)"internal\\Shell\\inc\\propertysethelpers.h",
                (const char *)(unsigned int)v25);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v33);
            goto LABEL_70;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x28,
            (__int64)"internal\\Shell\\inc\\propertysethelpers.h",
            (const char *)(unsigned int)v23);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v33);
        goto LABEL_61;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x28,
        (__int64)"internal\\Shell\\inc\\propertysethelpers.h",
        (const char *)(unsigned int)v21);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v33);
    goto LABEL_52;
  }
  if ( v38 != 1 )
  {
    PropVal = -2147024809;
    v13 = 2147942487LL;
    v14 = 1181LL;
    goto LABEL_83;
  }
  v47 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SwitchAsync_IdFrom", 0x13u, 0x12u);
  v32 = 0LL;
  PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v37,
              v47,
              &v32);
  if ( PropVal < 0 )
    goto LABEL_18;
  v15 =  IApplicationViewCollection::`vcall'{96,{flat}}((__int64)v32);
  PropVal = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (__int64)"internal\\Shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)v15);
LABEL_18:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
    goto LABEL_24;
  }
  v16 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  PropVal = 0;
LABEL_24:
  v47 = 0LL;
  if ( PropVal < 0 )
  {
    v13 = (unsigned int)PropVal;
    v14 = 1161LL;
    goto LABEL_83;
  }
  v47 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SwitchAsync_IdTo", 0x11u, 0x10u);
  v32 = 0LL;
  PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v37,
              v47,
              &v32);
  if ( PropVal < 0 )
    goto LABEL_27;
  v17 =  IApplicationViewCollection::`vcall'{96,{flat}}((__int64)v32);
  PropVal = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (__int64)"internal\\Shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)v17);
LABEL_27:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
    goto LABEL_33;
  }
  v18 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  PropVal = 0;
LABEL_33:
  v47 = 0LL;
  if ( PropVal < 0 )
  {
    v13 = (unsigned int)PropVal;
    v14 = 1164LL;
    goto LABEL_83;
  }
  v47 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"SwitchAsync_vsp", 0x10u, 0xFu);
  v32 = 0LL;
  PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v37,
              v47,
              &v32);
  if ( PropVal >= 0 )
  {
    v19 =  IApplicationViewCollection::`vcall'{96,{flat}}((__int64)v32);
    PropVal = v19;
    if ( v19 >= 0 )
    {
      v20 = v32;
      if ( v32 )
      {
        v32 = 0LL;
        (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v20 + 16LL))(v20);
      }
      PropVal = 0;
      goto LABEL_42;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (__int64)"internal\\Shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)v19);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
LABEL_42:
  v47 = 0LL;
  if ( PropVal < 0 )
  {
    v13 = (unsigned int)PropVal;
    v14 = 1167LL;
    goto LABEL_83;
  }
  ViewManagerInteropTraceLogging::OnRequestApplicationViewSwitcherOperation::SwitchAsync<unsigned int &,unsigned int &,unsigned int &>(
    (__int64)v48,
    &v34,
    (int *)&v35,
    (int *)&v36);
  ViewEventDispatcher::SwitchAsync(*((ViewEventDispatcher **)this + 9), v34, (unsigned int)v35, v36, v39);
LABEL_85:
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v48);
  PropVal = 0;
LABEL_86:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v37);
  ViewManagerInteropTraceLogging::OnRequestApplicationViewSwitcherOperation::~OnRequestApplicationViewSwitcherOperation((ViewManagerInteropTraceLogging::OnRequestApplicationViewSwitcherOperation *)v48);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v39);
  if ( v8 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    v44 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)PropVal;
}
