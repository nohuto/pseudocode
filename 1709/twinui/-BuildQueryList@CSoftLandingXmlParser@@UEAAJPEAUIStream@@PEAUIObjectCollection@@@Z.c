/*
 * XREFs of ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x180407A50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800EDCC0 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId@@@wil@@SA_NXZ @ 0x1800FC438 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18015EFE0 (--1-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803F7F74 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x18040775C (--$Make@VCSoftLandingQueryEntry@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSoftLandingQueryEntr.c)
 *     ??$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z @ 0x1804077C8 (--$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z.c)
 *     ??$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z @ 0x180407874 (--$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z.c)
 *     wil::details::ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___::_ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___ @ 0x180407970 (wil--details--ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___--_ScopeExitFn__lambda_23bd.c)
 *     ??1ParseXML@SoftLandingTelemetry@@QEAA@XZ @ 0x1804079B4 (--1ParseXML@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?EmptyQuery@SoftLandingTelemetry@@SAXXZ @ 0x1804080F8 (-EmptyQuery@SoftLandingTelemetry@@SAXXZ.c)
 *     ?MultipleRootElements@SoftLandingTelemetry@@SAXXZ @ 0x18040816C (-MultipleRootElements@SoftLandingTelemetry@@SAXXZ.c)
 *     ?NoRootElement@SoftLandingTelemetry@@SAXXZ @ 0x1804081E0 (-NoRootElement@SoftLandingTelemetry@@SAXXZ.c)
 *     ?StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ @ 0x18040832C (-StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z @ 0x180408658 (-_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CSoftLandingXmlParser::BuildQueryList(
        CSoftLandingXmlParser *this,
        IStream *pStream,
        IObjectCollection *pQueryCollection)
{
  int XmlReader; // eax
  int v5; // edi
  unsigned int v6; // edx
  HRESULT v7; // eax
  CSoftLandingQueryEntry *ptr; // rbx
  HRESULT v9; // eax
  unsigned int (*MoveToFirstAttribute)(void); // rax
  unsigned int v11; // edx
  void *v12; // rcx
  IUnknown *v13; // r8
  wchar_t **p_pszAutomationId; // rax
  unsigned __int64 v15; // r9
  CSoftLandingXmlParser *v16; // rcx
  bool v17; // cl
  HRESULT v18; // eax
  unsigned int v19; // edx
  unsigned __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  HRESULT hr; // [rsp+30h] [rbp-D0h] BYREF
  int ElementsUnmatched; // [rsp+34h] [rbp-CCh] BYREF
  Microsoft::WRL::ComPtr<IXmlReader> spReader; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spUnknown; // [rsp+40h] [rbp-C0h] BYREF
  int ElementsRead; // [rsp+48h] [rbp-B8h] BYREF
  const wchar_t *pszAttributeName; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int depth; // [rsp+58h] [rbp-A8h] BYREF
  XmlNodeType type; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int uiCch; // [rsp+60h] [rbp-A0h] BYREF
  int pType; // [rsp+64h] [rbp-9Ch] BYREF
  IObjectCollection *v32; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<CSoftLandingQueryEntry> spQuery; // [rsp+70h] [rbp-90h] BYREF
  const wchar_t *pszNodeName; // [rsp+78h] [rbp-88h] BYREF
  __int128 v35; // [rsp+80h] [rbp-80h]
  SoftLandingTelemetry::ParseXML *p_activity; // [rsp+90h] [rbp-70h]
  wil::details::ScopeExitFn<<lambda_23bdd97d8c8de33653a315ffa89be47f> > fnCleanupCollection; // [rsp+98h] [rbp-68h] BYREF
  SoftLandingTelemetry::ParseXML activity; // [rsp+C0h] [rbp-40h] BYREF
  void *retaddr; // [rsp+238h] [rbp+138h]

  v32 = pQueryCollection;
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ParseXML",
    (bool)pQueryCollection);
  activity.__vftable = (SoftLandingTelemetry::ParseXML_vtbl *)SoftLandingTelemetry::ParseXML::`vftable';
  SoftLandingTelemetry::ParseXML::StartActivity(&activity);
  hr = -2147467259;
  v32->Clear(v32);
  *(_QWORD *)&v35 = &hr;
  fnCleanupCollection.m_shouldRun = 1;
  *((_QWORD *)&v35 + 1) = &v32;
  spReader.ptr_ = 0LL;
  p_activity = &activity;
  fnCleanupCollection.m_exitFunctor.activity = &activity;
  *(_OWORD *)&fnCleanupCollection.m_exitFunctor.hr = v35;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spReader);
  XmlReader = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, (void **)&spReader.ptr_, 0LL);
  hr = XmlReader;
  v5 = XmlReader;
  if ( XmlReader < 0 )
  {
    v6 = 24;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      XmlReader);
    goto LABEL_80;
  }
  XmlReader = spReader.ptr_->SetInput(spReader.ptr_, pStream);
  hr = XmlReader;
  v5 = XmlReader;
  if ( XmlReader < 0 )
  {
    v6 = 25;
    goto LABEL_9;
  }
  XmlReader = ((__int64 (__fastcall *)(IXmlReader *, __int64))spReader.ptr_->SetProperty)(spReader.ptr_, 4LL);
  v5 = XmlReader;
  if ( XmlReader < 0 )
  {
    v6 = 26;
    goto LABEL_9;
  }
  XmlReader = spReader.ptr_->SetProperty(spReader.ptr_, 6u, 200LL);
  v5 = XmlReader;
  if ( XmlReader < 0 )
  {
    v6 = 27;
    goto LABEL_9;
  }
  v5 = hr;
  ElementsRead = 0;
  ElementsUnmatched = 0;
  if ( hr < 0 )
    goto LABEL_77;
  while ( 1 )
  {
    if ( spReader.ptr_->IsEOF(spReader.ptr_) )
      goto LABEL_76;
    type = XmlNodeType_None;
    v7 = spReader.ptr_->Read(spReader.ptr_, &type);
    hr = v7;
    v5 = v7;
    if ( v7 < 0 || v7 == 1 || type == XmlNodeType_None )
    {
      if ( ElementsRead > 0 && !ElementsUnmatched )
      {
        v5 = 0;
        hr = 0;
        goto LABEL_80;
      }
      SoftLandingTelemetry::MismatchedElements<int &,int &>(
        (wil::details::static_lazy<SoftLandingLogging> *)&ElementsRead,
        &ElementsUnmatched);
LABEL_76:
      v5 = hr;
LABEL_77:
      if ( v5 == 1 )
        v5 = 0;
      goto LABEL_79;
    }
    if ( type != XmlNodeType_Element )
    {
      if ( type != XmlNodeType_EndElement )
        goto LABEL_58;
      if ( --ElementsUnmatched >= 0 )
        goto LABEL_58;
      SoftLandingTelemetry::MismatchedElements<int &,int &>(
        (wil::details::static_lazy<SoftLandingLogging> *)&ElementsRead,
        &ElementsUnmatched);
      v5 = -1072894419;
LABEL_79:
      hr = v5;
      goto LABEL_80;
    }
    ++ElementsRead;
    if ( !spReader.ptr_->IsEmptyElement(spReader.ptr_) )
      ++ElementsUnmatched;
    pszNodeName = 0LL;
    if ( spReader.ptr_->GetLocalName(spReader.ptr_, &pszNodeName, &uiCch) >= 0 )
      break;
LABEL_55:
    v5 = hr;
LABEL_58:
    if ( v5 < 0 )
      goto LABEL_77;
  }
  Microsoft::WRL::Details::Make<CSoftLandingQueryEntry,>(&spQuery);
  ptr = spQuery.ptr_;
  if ( !spQuery.ptr_ )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x46u,
      "shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      -2147024882);
    goto LABEL_70;
  }
  depth = 0;
  v9 = spReader.ptr_->GetDepth(spReader.ptr_, &depth);
  v5 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x48u,
      "shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      v9);
    goto LABEL_70;
  }
  if ( CompareStringOrdinal(L"Root", -1, pszNodeName, -1, 1) == 2 )
  {
    if ( !depth )
    {
      ptr->_rootElement = 1;
      goto LABEL_25;
    }
    SoftLandingTelemetry::MultipleRootElements();
LABEL_66:
    v5 = -1072894419;
    hr = -1072894419;
    goto LABEL_70;
  }
  if ( !depth )
  {
    SoftLandingTelemetry::NoRootElement();
    goto LABEL_66;
  }
LABEL_25:
  MoveToFirstAttribute = (unsigned int (*)(void))spReader.ptr_->MoveToFirstAttribute;
  while ( 2 )
  {
    if ( !MoveToFirstAttribute() )
    {
      pszAttributeName = 0LL;
      spUnknown.ptr_ = 0LL;
      if ( spReader.ptr_->GetLocalName(spReader.ptr_, &pszAttributeName, &uiCch) >= 0
        && spReader.ptr_->GetValue(spReader.ptr_, (const wchar_t **)&spUnknown, &uiCch) >= 0 )
      {
        if ( CompareStringOrdinal(L"Id", -1, pszAttributeName, -1, 1) == 2 )
        {
          v13 = spUnknown.ptr_;
          p_pszAutomationId = &ptr->_pszAutomationId;
          v15 = -1LL;
          do
            ++v15;
          while ( *((_WORD *)&spUnknown.ptr_->__vftable + v15) );
        }
        else if ( CompareStringOrdinal(L"Class", -1, pszAttributeName, -1, 1) == 2 )
        {
          v13 = spUnknown.ptr_;
          p_pszAutomationId = &ptr->_pszClassName;
          v15 = -1LL;
          do
            ++v15;
          while ( *((_WORD *)&spUnknown.ptr_->__vftable + v15) );
        }
        else
        {
          if ( CompareStringOrdinal(L"Type", -1, pszAttributeName, -1, 1) == 2 )
          {
            pType = -1;
            if ( CSoftLandingXmlParser::_UIAControlStringToValue(v16, (const wchar_t *)spUnknown.ptr_, &pType) >= 0 )
              ptr->_type = pType;
            goto LABEL_48;
          }
          if ( CompareStringOrdinal(L"Name", -1, pszAttributeName, -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(L"IgnoreCase", -1, pszAttributeName, -1, 1) == 2 )
            {
              ptr->_ignoreCase = CompareStringOrdinal(L"true", -1, (LPCWCH)spUnknown.ptr_, -1, 1) == 2;
            }
            else
            {
              if ( !wil::Feature<__WilFeatureTraits_Feature_SL_AllowAnchorQueryRegExMatchingForId>::__private_IsEnabled(v17)
                || CompareStringOrdinal(L"UseRegExForId", -1, pszAttributeName, -1, 1) != 2 )
              {
                SoftLandingTelemetry::UnknownAttribute<unsigned short const * &>(&pszAttributeName);
                goto LABEL_66;
              }
              ptr->_useRegExForId = CompareStringOrdinal(L"true", -1, (LPCWCH)spUnknown.ptr_, -1, 1) == 2;
            }
            goto LABEL_48;
          }
          v13 = spUnknown.ptr_;
          p_pszAutomationId = &ptr->_pszName;
          v15 = -1LL;
          do
            ++v15;
          while ( *((_WORD *)&spUnknown.ptr_->__vftable + v15) );
        }
        _AllocStringWorker<CTCoAllocPolicy>(v12, v11, (const wchar_t *)v13, v15, bIgnoreCase, p_pszAutomationId);
      }
LABEL_48:
      MoveToFirstAttribute = (unsigned int (*)(void))spReader.ptr_->MoveToNextAttribute;
      continue;
    }
    break;
  }
  if ( hr < 0 || ptr->IsEmpty(ptr) )
  {
    SoftLandingTelemetry::EmptyQuery();
    goto LABEL_66;
  }
  spUnknown.ptr_ = 0LL;
  v18 = ptr->QueryInterface(ptr, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spUnknown.ptr_);
  v5 = v18;
  if ( v18 < 0 )
  {
    v19 = 137;
  }
  else
  {
    v18 = v32->AddObject(v32, spUnknown.ptr_);
    v5 = v18;
    if ( v18 >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(&spUnknown);
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&spQuery);
      goto LABEL_55;
    }
    v19 = 138;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v19,
    "shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
    v18);
  Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>(&spUnknown);
LABEL_70:
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&spQuery);
LABEL_80:
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&spReader);
  wil::details::ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___::_ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___((__int64)&fnCleanupCollection);
  SoftLandingTelemetry::ParseXML::~ParseXML(&activity);
  return (unsigned int)v5;
}
