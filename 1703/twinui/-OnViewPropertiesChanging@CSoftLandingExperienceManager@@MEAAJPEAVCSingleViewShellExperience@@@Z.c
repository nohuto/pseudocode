/*
 * XREFs of ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18026A190
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180034BAC (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180034C00 (--1RoVariant@@QEAA@XZ.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180034C28 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x180196904 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z @ 0x180267014 (-GetInt32@Accessor@RoVariant@@QEBAJPEAH@Z.c)
 *     ?GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z @ 0x180267128 (-GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z.c)
 *     ?GetRect@Accessor@RoVariant@@QEBAJPEAURect@Foundation@Windows@@@Z @ 0x180269A38 (-GetRect@Accessor@RoVariant@@QEBAJPEAURect@Foundation@Windows@@@Z.c)
 *     ?PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x18026AB40 (-PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x18026B544 (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall CSoftLandingExperienceManager::OnViewPropertiesChanging(
        CSoftLandingExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  HRESULT v3; // eax
  HRESULT v4; // edi
  IInspectable *pI; // rbx
  __int64 v6; // rbx
  bool v7; // r8
  IInspectable *v8; // rcx
  HRESULT v9; // r9d
  unsigned int v10; // edx
  int Int32; // eax
  CSoftLandingExperienceManager::SoftLandingViewState v12; // r14d
  IInspectable *v13; // rbx
  __int64 v14; // rbx
  bool v15; // r8
  IInspectable *v16; // rcx
  HRESULT v17; // r9d
  unsigned int v18; // edx
  int String; // eax
  IInspectable *v20; // rbx
  IInspectable **Reserved1; // rbx
  bool v22; // r8
  IInspectable *v23; // rcx
  HRESULT v24; // r9d
  unsigned int v25; // edx
  int Point; // eax
  IInspectable *v27; // rbx
  IInspectable **v28; // rbx
  bool v29; // r8
  IInspectable *v30; // rcx
  unsigned int v31; // edx
  IInspectable *v32; // rbx
  IInspectable **v33; // rbx
  bool v34; // r8
  IInspectable *v35; // rcx
  HRESULT v36; // r9d
  unsigned int v37; // edx
  int Rect; // eax
  IInspectable *v39; // rbx
  IInspectable **v40; // rbx
  bool v41; // r8
  IInspectable *v42; // rcx
  HRESULT v43; // r9d
  unsigned int v44; // edx
  int v45; // eax
  RoVariant v47; // [rsp+28h] [rbp-99h] BYREF
  RoVariant v48; // [rsp+38h] [rbp-89h] BYREF
  RoVariant targetHwndPropertyValue; // [rsp+48h] [rbp-79h] BYREF
  IInspectable *viewStateRaw; // [rsp+58h] [rbp-69h] BYREF
  RoVariant uriPropertyValue; // [rsp+60h] [rbp-61h] BYREF
  RoVariant softLandingRectPropertyValue; // [rsp+70h] [rbp-51h] BYREF
  RoVariant titlePropertyValue; // [rsp+80h] [rbp-41h] BYREF
  RoVariant propertyValue; // [rsp+90h] [rbp-31h] BYREF
  int v55; // [rsp+A0h] [rbp-21h]
  __int64 v56; // [rsp+A8h] [rbp-19h]
  Microsoft::WRL::Wrappers::HStringReference v57; // [rsp+B0h] [rbp-11h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v58; // [rsp+D0h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+120h] [rbp+5Fh]

  v56 = -2LL;
  targetHwndPropertyValue._pI = 0LL;
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
         &sender->_propertySet,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *> > >)&targetHwndPropertyValue);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *(_QWORD *)&propertyValue._hrState = 0LL;
    v55 = 0;
    pI = targetHwndPropertyValue._pI;
    *(_QWORD *)&targetHwndPropertyValue._hrState = &propertyValue._hrState;
    viewStateRaw = 0LL;
    v57.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L"ViewState", 0xAu, 9u);
    v4 = pI->__vftable[1].QueryInterface(pI, (const _GUID *)v57.hstr_, (void **)&viewStateRaw);
    v57.hstr_ = 0LL;
    v6 = *(_QWORD *)&targetHwndPropertyValue._hrState;
    RoVariant::RoVariant(&v48, viewStateRaw, v7);
    v8 = *(IInspectable **)v6;
    *(_QWORD *)v6 = v48._pI;
    v48._pI = v8;
    LODWORD(v8) = *(_DWORD *)(v6 + 8);
    *(_DWORD *)(v6 + 8) = v48._hrState;
    v48._hrState = (int)v8;
    RoVariant::~RoVariant(&v48);
    if ( v4 < 0 )
    {
      v9 = v4;
      v10 = 816;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v10,
        "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v9);
LABEL_55:
      RoVariant::~RoVariant((RoVariant *)&propertyValue._hrState);
      goto LABEL_56;
    }
    v57.header_.Reserved.Reserved1 = *(void **)&propertyValue._hrState;
    *(_DWORD *)&v57.header_.Reserved.Reserved2[8] = v55;
    Int32 = RoVariant::Accessor::GetInt32((RoVariant::Accessor *)&v57, (int *)&uriPropertyValue);
    v4 = Int32;
    if ( Int32 < 0 )
    {
      v9 = Int32;
      v10 = 819;
      goto LABEL_7;
    }
    v12 = (CSoftLandingExperienceManager::SoftLandingViewState)uriPropertyValue._pI;
    *(_QWORD *)&titlePropertyValue._hrState = 0LL;
    LODWORD(propertyValue._pI) = 0;
    v13 = targetHwndPropertyValue._pI;
    *(_QWORD *)&targetHwndPropertyValue._hrState = &titlePropertyValue._hrState;
    viewStateRaw = 0LL;
    v57.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v57, L"Title", 6u, 5u);
    v4 = v13->__vftable[1].QueryInterface(v13, (const _GUID *)v57.hstr_, (void **)&viewStateRaw);
    v57.hstr_ = 0LL;
    v14 = *(_QWORD *)&targetHwndPropertyValue._hrState;
    RoVariant::RoVariant(&v48, viewStateRaw, v15);
    v16 = *(IInspectable **)v14;
    *(_QWORD *)v14 = v48._pI;
    v48._pI = v16;
    LODWORD(v16) = *(_DWORD *)(v14 + 8);
    *(_DWORD *)(v14 + 8) = v48._hrState;
    v48._hrState = (int)v16;
    RoVariant::~RoVariant(&v48);
    if ( v4 < 0 )
    {
      v17 = v4;
      v18 = 823;
LABEL_52:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v18,
        "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v17);
      goto LABEL_54;
    }
    if ( *(_QWORD *)&titlePropertyValue._hrState )
    {
      WindowsDeleteString(*(HSTRING *)&this->_viewExperience._showPriorityBoostCount);
      *(_QWORD *)&this->_viewExperience._showPriorityBoostCount = 0LL;
      v57.header_.Reserved.Reserved1 = *(void **)&titlePropertyValue._hrState;
      *(_DWORD *)&v57.header_.Reserved.Reserved2[8] = propertyValue._pI;
      String = RoVariant::Accessor::GetString(
                 (RoVariant::Accessor *)&v57,
                 (HSTRING__ **)&this->_viewExperience._showPriorityBoostCount);
      v4 = String;
      if ( String < 0 )
      {
        v18 = 826;
LABEL_51:
        v17 = String;
        goto LABEL_52;
      }
    }
    if ( (unsigned int)v12 <= Dismissed )
    {
      v48._pI = 0LL;
      v48._hrState = 0;
      v20 = targetHwndPropertyValue._pI;
      v57.header_.Reserved.Reserved1 = &v48;
      *(_QWORD *)&v57.header_.Reserved.Reserved2[8] = 0LL;
      v58.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v58, L"Point", 6u, 5u);
      v4 = v20->__vftable[1].QueryInterface(v20, (const _GUID *)v58.hstr_, (void **)&v57.header_.Reserved.Reserved2[8]);
      v58.hstr_ = 0LL;
      Reserved1 = (IInspectable **)v57.header_.Reserved.Reserved1;
      RoVariant::RoVariant(&v47, *(IInspectable **)&v57.header_.Reserved.Reserved2[8], v22);
      v23 = *Reserved1;
      *Reserved1 = v47._pI;
      v47._pI = v23;
      LODWORD(v23) = *((_DWORD *)Reserved1 + 2);
      *((_DWORD *)Reserved1 + 2) = v47._hrState;
      v47._hrState = (int)v23;
      RoVariant::~RoVariant(&v47);
      if ( v4 < 0 )
      {
        v24 = v4;
        v25 = 832;
LABEL_19:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v25,
          "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          v24);
LABEL_45:
        RoVariant::~RoVariant(&v48);
LABEL_54:
        RoVariant::~RoVariant((RoVariant *)&titlePropertyValue._hrState);
        goto LABEL_55;
      }
      if ( v48._pI )
      {
        v57.header_.Reserved.Reserved1 = v48._pI;
        *(_DWORD *)&v57.header_.Reserved.Reserved2[8] = v48._hrState;
        Point = RoVariant::Accessor::GetPoint(
                  (RoVariant::Accessor *)&v57,
                  (Windows::Foundation::Point *)&this->_viewExperience._launchPriorityUnboostTimer);
        v4 = Point;
        if ( Point < 0 )
        {
          v24 = Point;
          v25 = 835;
          goto LABEL_19;
        }
      }
      *(_QWORD *)&targetHwndPropertyValue._hrState = 0LL;
      LODWORD(viewStateRaw) = 0;
      v27 = targetHwndPropertyValue._pI;
      v57.header_.Reserved.Reserved1 = &targetHwndPropertyValue._hrState;
      *(_QWORD *)&v57.header_.Reserved.Reserved2[8] = 0LL;
      v58.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v58, L"hWndTarget", 0xBu, 0xAu);
      v4 = v27->__vftable[1].QueryInterface(v27, (const _GUID *)v58.hstr_, (void **)&v57.header_.Reserved.Reserved2[8]);
      v58.hstr_ = 0LL;
      v28 = (IInspectable **)v57.header_.Reserved.Reserved1;
      RoVariant::RoVariant(&v47, *(IInspectable **)&v57.header_.Reserved.Reserved2[8], v29);
      v30 = *v28;
      *v28 = v47._pI;
      v47._pI = v30;
      LODWORD(v30) = *((_DWORD *)v28 + 2);
      *((_DWORD *)v28 + 2) = v47._hrState;
      v47._hrState = (int)v30;
      RoVariant::~RoVariant(&v47);
      if ( v4 < 0 )
      {
        v31 = 839;
LABEL_29:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v31,
          "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          v4);
LABEL_44:
        RoVariant::~RoVariant((RoVariant *)&targetHwndPropertyValue._hrState);
        goto LABEL_45;
      }
      if ( *(_QWORD *)&targetHwndPropertyValue._hrState )
      {
        v47._pI = 0LL;
        if ( (_DWORD)viewStateRaw != 7 )
        {
          v4 = -2147316576;
          if ( (int)viewStateRaw < 0 )
            v4 = (int)viewStateRaw;
          goto LABEL_28;
        }
        v4 = (*(__int64 (__fastcall **)(_QWORD, RoVariant *))(**(_QWORD **)&targetHwndPropertyValue._hrState + 112LL))(
               *(_QWORD *)&targetHwndPropertyValue._hrState,
               &v47);
        if ( v4 < 0 )
        {
LABEL_28:
          v31 = 843;
          goto LABEL_29;
        }
        this->_pWnfSubscription_ShellReady = (_WNF_USER_SUBSCRIPTION *)v47._pI;
      }
      *(_QWORD *)&softLandingRectPropertyValue._hrState = 0LL;
      LODWORD(titlePropertyValue._pI) = 0;
      v32 = targetHwndPropertyValue._pI;
      v57.header_.Reserved.Reserved1 = &softLandingRectPropertyValue._hrState;
      *(_QWORD *)&v57.header_.Reserved.Reserved2[8] = 0LL;
      v58.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v58, L"Anchor", 7u, 6u);
      v4 = v32->__vftable[1].QueryInterface(v32, (const _GUID *)v58.hstr_, (void **)&v57.header_.Reserved.Reserved2[8]);
      v58.hstr_ = 0LL;
      v33 = (IInspectable **)v57.header_.Reserved.Reserved1;
      RoVariant::RoVariant(&v47, *(IInspectable **)&v57.header_.Reserved.Reserved2[8], v34);
      v35 = *v33;
      *v33 = v47._pI;
      v47._pI = v35;
      LODWORD(v35) = *((_DWORD *)v33 + 2);
      *((_DWORD *)v33 + 2) = v47._hrState;
      v47._hrState = (int)v35;
      RoVariant::~RoVariant(&v47);
      if ( v4 < 0 )
      {
        v36 = v4;
        v37 = 848;
LABEL_36:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v37,
          "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          v36);
LABEL_43:
        RoVariant::~RoVariant((RoVariant *)&softLandingRectPropertyValue._hrState);
        goto LABEL_44;
      }
      if ( *(_QWORD *)&softLandingRectPropertyValue._hrState )
      {
        v57.header_.Reserved.Reserved1 = *(void **)&softLandingRectPropertyValue._hrState;
        *(_DWORD *)&v57.header_.Reserved.Reserved2[8] = titlePropertyValue._pI;
        Rect = RoVariant::Accessor::GetRect(
                 (RoVariant::Accessor *)&v57,
                 (Windows::Foundation::Rect *)&this->_viewExperience._agileUnboost);
        v4 = Rect;
        if ( Rect < 0 )
        {
          v36 = Rect;
          v37 = 851;
          goto LABEL_36;
        }
      }
      *(_QWORD *)&uriPropertyValue._hrState = 0LL;
      LODWORD(softLandingRectPropertyValue._pI) = 0;
      v39 = targetHwndPropertyValue._pI;
      v57.header_.Reserved.Reserved1 = &uriPropertyValue._hrState;
      *(_QWORD *)&v57.header_.Reserved.Reserved2[8] = 0LL;
      v58.hstr_ = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v58, L"EventTrackingURI", 0x11u, 0x10u);
      v4 = v39->__vftable[1].QueryInterface(v39, (const _GUID *)v58.hstr_, (void **)&v57.header_.Reserved.Reserved2[8]);
      v58.hstr_ = 0LL;
      v40 = (IInspectable **)v57.header_.Reserved.Reserved1;
      RoVariant::RoVariant(&v47, *(IInspectable **)&v57.header_.Reserved.Reserved2[8], v41);
      v42 = *v40;
      *v40 = v47._pI;
      v47._pI = v42;
      LODWORD(v42) = *((_DWORD *)v40 + 2);
      *((_DWORD *)v40 + 2) = v47._hrState;
      v47._hrState = (int)v42;
      RoVariant::~RoVariant(&v47);
      if ( v4 < 0 )
      {
        v43 = v4;
        v44 = 855;
LABEL_42:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v44,
          "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          v43);
        RoVariant::~RoVariant((RoVariant *)&uriPropertyValue._hrState);
        goto LABEL_43;
      }
      if ( *(_QWORD *)&uriPropertyValue._hrState )
      {
        WindowsDeleteString(*(HSTRING *)&this->_viewExperience._launchPriorityBoostCount);
        *(_QWORD *)&this->_viewExperience._launchPriorityBoostCount = 0LL;
        v57.header_.Reserved.Reserved1 = *(void **)&uriPropertyValue._hrState;
        *(_DWORD *)&v57.header_.Reserved.Reserved2[8] = softLandingRectPropertyValue._pI;
        v45 = RoVariant::Accessor::GetString(
                (RoVariant::Accessor *)&v57,
                (HSTRING__ **)&this->_viewExperience._launchPriorityBoostCount);
        v4 = v45;
        if ( v45 < 0 )
        {
          v43 = v45;
          v44 = 858;
          goto LABEL_42;
        }
      }
      RoVariant::~RoVariant((RoVariant *)&uriPropertyValue._hrState);
      RoVariant::~RoVariant((RoVariant *)&softLandingRectPropertyValue._hrState);
      RoVariant::~RoVariant((RoVariant *)&targetHwndPropertyValue._hrState);
      RoVariant::~RoVariant(&v48);
    }
    String = CSoftLandingExperienceManager::PositionView((CSoftLandingExperienceManager *)((char *)this - 88), v12);
    v4 = String;
    if ( String >= 0 )
    {
      String = CSoftLandingExperienceManager::TransitionToState(
                 (CSoftLandingExperienceManager *)((char *)this - 88),
                 v12);
      v4 = String;
      if ( String >= 0 )
      {
        v4 = 0;
        goto LABEL_54;
      }
      v18 = 863;
    }
    else
    {
      v18 = 862;
    }
    goto LABEL_51;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x32Du,
    "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    v3);
LABEL_56:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&targetHwndPropertyValue);
  return (unsigned int)v4;
}
