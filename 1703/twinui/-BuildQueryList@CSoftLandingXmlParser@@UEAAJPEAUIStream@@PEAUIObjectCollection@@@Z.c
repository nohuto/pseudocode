/*
 * XREFs of ?BuildQueryList@CSoftLandingXmlParser@@UEAAJPEAUIStream@@PEAUIObjectCollection@@@Z @ 0x1804432E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804351C8 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param_ea_1804351C8.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18043A194 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??$Make@VCSoftLandingQueryEntry@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSoftLandingQueryEntry@@@12@XZ @ 0x180443044 (--$Make@VCSoftLandingQueryEntry@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSoftLandingQueryEntry@@.c)
 *     ??$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z @ 0x18044309C (--$MismatchedElements@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z.c)
 *     ??$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z @ 0x18044314C (--$UnknownAttribute@AEAPEBG@SoftLandingTelemetry@@SAXAEAPEBG@Z.c)
 *     ??1ParseXML@SoftLandingTelemetry@@QEAA@XZ @ 0x180443244 (--1ParseXML@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?EmptyQuery@SoftLandingTelemetry@@SAXXZ @ 0x180443938 (-EmptyQuery@SoftLandingTelemetry@@SAXXZ.c)
 *     ?MultipleRootElements@SoftLandingTelemetry@@SAXXZ @ 0x1804439AC (-MultipleRootElements@SoftLandingTelemetry@@SAXXZ.c)
 *     ?NoRootElement@SoftLandingTelemetry@@SAXXZ @ 0x180443A20 (-NoRootElement@SoftLandingTelemetry@@SAXXZ.c)
 *     ?StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ @ 0x180443B18 (-StartActivity@ParseXML@SoftLandingTelemetry@@QEAAXXZ.c)
 *     ?_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z @ 0x180443E50 (-_UIAControlStringToValue@CSoftLandingXmlParser@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CSoftLandingXmlParser::BuildQueryList(
        CSoftLandingXmlParser *this,
        IStream *pStream,
        IObjectCollection *pQueryCollection)
{
  int XmlReader; // eax
  int v5; // ebx
  unsigned int v6; // edx
  int v7; // eax
  IUnknown *ptr; // rdi
  HRESULT v9; // eax
  unsigned int (*MoveToFirstAttribute)(void); // rax
  unsigned int v11; // edx
  void *v12; // rcx
  IUnknown *v13; // r8
  wchar_t **v14; // rax
  unsigned __int64 v15; // r9
  CSoftLandingXmlParser *v16; // rcx
  HRESULT v17; // eax
  IUnknown_vtbl *v18; // rax
  unsigned int v19; // edx
  HRESULT v20; // edx
  unsigned __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  HRESULT hr; // [rsp+30h] [rbp-D0h]
  int ElementsUnmatched; // [rsp+34h] [rbp-CCh] BYREF
  Microsoft::WRL::ComPtr<IXmlReader> spReader; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spUnknown; // [rsp+40h] [rbp-C0h] BYREF
  int ElementsRead; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int depth; // [rsp+4Ch] [rbp-B4h] BYREF
  const wchar_t *pszAttributeName; // [rsp+50h] [rbp-B0h] BYREF
  XmlNodeType type; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int uiCch; // [rsp+5Ch] [rbp-A4h] BYREF
  int pType; // [rsp+60h] [rbp-A0h] BYREF
  IObjectCollection *v33; // [rsp+68h] [rbp-98h]
  const wchar_t *pszNodeName; // [rsp+70h] [rbp-90h] BYREF
  SoftLandingTelemetry::ParseXML activity; // [rsp+80h] [rbp-80h] BYREF
  void *retaddr; // [rsp+1F8h] [rbp+F8h]

  v33 = pQueryCollection;
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ParseXML",
    (bool)pQueryCollection);
  activity.__vftable = (SoftLandingTelemetry::ParseXML_vtbl *)SoftLandingTelemetry::ParseXML::`vftable';
  SoftLandingTelemetry::ParseXML::StartActivity(&activity);
  v33->Clear(v33);
  spReader.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spReader);
  XmlReader = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, (void **)&spReader.ptr_, 0LL);
  hr = XmlReader;
  v5 = XmlReader;
  if ( XmlReader < 0 )
  {
    v6 = 23;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      XmlReader);
    goto LABEL_78;
  }
  XmlReader = spReader.ptr_->SetInput(spReader.ptr_, pStream);
  hr = XmlReader;
  v5 = XmlReader;
  if ( XmlReader < 0 )
  {
    v6 = 24;
    goto LABEL_9;
  }
  XmlReader = ((__int64 (__fastcall *)(IXmlReader *, __int64))spReader.ptr_->SetProperty)(spReader.ptr_, 4LL);
  v5 = XmlReader;
  if ( XmlReader < 0 )
  {
    v6 = 25;
    goto LABEL_9;
  }
  XmlReader = spReader.ptr_->SetProperty(spReader.ptr_, 6u, 200LL);
  v5 = XmlReader;
  if ( XmlReader < 0 )
  {
    v6 = 26;
    goto LABEL_9;
  }
  v5 = hr;
  ElementsRead = 0;
  ElementsUnmatched = 0;
  if ( hr < 0 )
    goto LABEL_75;
  while ( 1 )
  {
    if ( spReader.ptr_->IsEOF(spReader.ptr_) )
      goto LABEL_74;
    type = XmlNodeType_None;
    v7 = spReader.ptr_->Read(spReader.ptr_, &type);
    hr = v7;
    v5 = v7;
    if ( v7 < 0 || v7 == 1 || type == XmlNodeType_None )
    {
      if ( ElementsRead > 0 && !ElementsUnmatched )
      {
        v5 = 0;
        goto LABEL_77;
      }
      SoftLandingTelemetry::MismatchedElements<int &,int &>(
        (wil::details::static_lazy<SoftLandingLogging> *)&ElementsRead,
        &ElementsUnmatched);
LABEL_74:
      v5 = hr;
LABEL_75:
      if ( v5 == 1 )
        v5 = 0;
      goto LABEL_77;
    }
    if ( type != XmlNodeType_Element )
    {
      if ( type != XmlNodeType_EndElement )
        goto LABEL_55;
      if ( --ElementsUnmatched >= 0 )
        goto LABEL_55;
      SoftLandingTelemetry::MismatchedElements<int &,int &>(
        (wil::details::static_lazy<SoftLandingLogging> *)&ElementsRead,
        &ElementsUnmatched);
      v5 = -1072894419;
LABEL_77:
      hr = v5;
      goto LABEL_78;
    }
    ++ElementsRead;
    if ( !spReader.ptr_->IsEmptyElement(spReader.ptr_) )
      ++ElementsUnmatched;
    pszNodeName = 0LL;
    if ( spReader.ptr_->GetLocalName(spReader.ptr_, &pszNodeName, &uiCch) >= 0 )
      break;
LABEL_52:
    v5 = hr;
LABEL_55:
    if ( v5 < 0 )
      goto LABEL_75;
  }
  Microsoft::WRL::Details::Make<CSoftLandingQueryEntry>((Microsoft::WRL::ComPtr<CSoftLandingQueryEntry> *)&spUnknown);
  ptr = spUnknown.ptr_;
  if ( !spUnknown.ptr_ )
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x45u,
      "shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      -2147024882);
    goto LABEL_67;
  }
  depth = 0;
  v9 = spReader.ptr_->GetDepth(spReader.ptr_, &depth);
  v5 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x47u,
      "shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
      v9);
    goto LABEL_67;
  }
  if ( CompareStringOrdinal(L"Root", -1, pszNodeName, -1, 1) == 2 )
  {
    if ( !depth )
    {
      LOBYTE(ptr[2].__vftable) = 1;
      goto LABEL_25;
    }
    SoftLandingTelemetry::MultipleRootElements();
LABEL_63:
    v5 = -1072894419;
    hr = -1072894419;
    goto LABEL_67;
  }
  if ( !depth )
  {
    SoftLandingTelemetry::NoRootElement();
    goto LABEL_63;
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
          v14 = (wchar_t **)&ptr[5];
          v15 = -1LL;
          do
            ++v15;
          while ( *((_WORD *)&spUnknown.ptr_->__vftable + v15) );
        }
        else if ( CompareStringOrdinal(L"Class", -1, pszAttributeName, -1, 1) == 2 )
        {
          v13 = spUnknown.ptr_;
          v14 = (wchar_t **)&ptr[4];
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
              HIDWORD(ptr[2].__vftable) = pType;
            goto LABEL_45;
          }
          if ( CompareStringOrdinal(L"Name", -1, pszAttributeName, -1, 1) != 2 )
          {
            if ( CompareStringOrdinal(L"IgnoreCase", -1, pszAttributeName, -1, 1) != 2 )
            {
              SoftLandingTelemetry::UnknownAttribute<unsigned short const * &>(&pszAttributeName);
              goto LABEL_63;
            }
            BYTE1(ptr[2].__vftable) = CompareStringOrdinal(L"true", -1, (LPCWCH)spUnknown.ptr_, -1, 1) == 2;
            goto LABEL_45;
          }
          v13 = spUnknown.ptr_;
          v14 = (wchar_t **)&ptr[3];
          v15 = -1LL;
          do
            ++v15;
          while ( *((_WORD *)&spUnknown.ptr_->__vftable + v15) );
        }
        _AllocStringWorker<CTCoAllocPolicy>(v12, v11, (const wchar_t *)v13, v15, bIgnoreCase, v14);
      }
LABEL_45:
      MoveToFirstAttribute = (unsigned int (*)(void))spReader.ptr_->MoveToNextAttribute;
      continue;
    }
    break;
  }
  if ( hr < 0 || ((unsigned __int8 (__fastcall *)(IUnknown *))ptr->__vftable[1].QueryInterface)(ptr) )
  {
    SoftLandingTelemetry::EmptyQuery();
    goto LABEL_63;
  }
  spUnknown.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spUnknown);
  v17 = ptr->QueryInterface(ptr, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spUnknown.ptr_);
  v5 = v17;
  if ( v17 < 0 )
  {
    v19 = 132;
  }
  else
  {
    v17 = v33->AddObject(v33, spUnknown.ptr_);
    v5 = v17;
    if ( v17 >= 0 )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spUnknown);
      v18 = ptr->__vftable;
      spUnknown.ptr_ = 0LL;
      v18->Release(ptr);
      goto LABEL_52;
    }
    v19 = 133;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v19,
    "shell\\twinui\\softlanding\\lib\\softlandingxmlparser.cpp",
    v17);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spUnknown);
LABEL_67:
  if ( ptr )
    ptr->Release(ptr);
LABEL_78:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spReader);
  v20 = hr;
  if ( hr < 0 )
  {
    v33->Clear(v33);
    v20 = hr;
  }
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v20);
  SoftLandingTelemetry::ParseXML::~ParseXML(&activity);
  return (unsigned int)v5;
}
