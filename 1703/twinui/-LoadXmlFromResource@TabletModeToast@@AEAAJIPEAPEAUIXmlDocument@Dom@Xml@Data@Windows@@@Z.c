/*
 * XREFs of ?LoadXmlFromResource@TabletModeToast@@AEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180476104
 * Callers:
 *     ?CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180475D5C (-CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x1801A679C (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18022A854 (--$ActivateInstance@V-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Foundation@Wi.c)
 *     ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18022A8F0 (--$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@M.c)
 */

__int64 __fastcall TabletModeToast::LoadXmlFromResource(
        TabletModeToast *this,
        const unsigned int xml,
        Windows::Data::Xml::Dom::IXmlDocument **id)
{
  HRESULT v4; // eax
  unsigned __int16 v5; // r8
  HRESULT v6; // ebx
  HRESULT v7; // eax
  unsigned int v8; // edx
  Windows::Data::Xml::Dom::IXmlDocumentIO *ptr; // rbx
  HRESULT v10; // eax
  unsigned __int16 v12; // [rsp+30h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> newXml; // [rsp+38h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocumentIO> xmlIo; // [rsp+40h] [rbp-19h] BYREF
  wchar_t *plen; // [rsp+48h] [rbp-11h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > xmlTemplate; // [rsp+50h] [rbp-9h] BYREF
  Windows::Internal::StringReference xmlDocumentString; // [rsp+68h] [rbp+Fh] BYREF
  Windows::Internal::StringReference v18; // [rsp+88h] [rbp+2Fh] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  *id = 0LL;
  newXml.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &xmlDocumentString,
    (const wchar_t (*)[33])RuntimeClass_Windows_Data_Xml_Dom_XmlDocument);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>>(
         xmlDocumentString._hstring,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> >)&newXml);
  v6 = v4;
  if ( v4 >= 0 )
  {
    memset(&xmlTemplate, 0, sizeof(xmlTemplate));
    v6 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            (HMODULE)&CLSID_OpenControlPanel,
            0x300Eu,
            v5,
            (const wchar_t **)&plen,
            &v12)
      || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &xmlTemplate,
                 plen,
                 v12),
          v6 < 0) )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x12Fu,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v6);
      goto LABEL_14;
    }
    xmlIo.ptr_ = 0LL;
    v7 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
           &newXml,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocumentIO> >)&xmlIo);
    v6 = v7;
    if ( v7 >= 0 )
    {
      ptr = xmlIo.ptr_;
      Windows::Internal::StringReference::_ConstructorHelper(&v18, xmlTemplate._pszStringData);
      v7 = ptr->LoadXml(ptr, v18._hstring);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v10 = newXml.ptr_->QueryInterface(newXml.ptr_, &GUID_f7f3a506_1e87_42d6_bcfb_b8c809fa5494, (void **)id);
        v6 = v10;
        if ( v10 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x133u,
            "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
            v10);
        goto LABEL_12;
      }
      v8 = 306;
    }
    else
    {
      v8 = 305;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      v7);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlIo);
LABEL_14:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&xmlTemplate);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x12Du,
    "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    v4);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&newXml);
  return (unsigned int)v6;
}
