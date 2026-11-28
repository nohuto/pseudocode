/*
 * XREFs of ?SetXmlAttribute@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11@Z @ 0x180476418
 * Callers:
 *     ?CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180475D5C (-CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?SetXmlAttributeFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1I@Z @ 0x1804765A8 (-SetXmlAttributeFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1I.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800302DC (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180368058 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 */

__int64 __fastcall TabletModeToast::SetXmlAttribute(
        TabletModeToast *this,
        Windows::Data::Xml::Dom::IXmlDocument *xml,
        const wchar_t *path,
        const wchar_t *attribute,
        wchar_t *string)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  Windows::Data::Xml::Dom::IXmlNodeSelector *ptr; // rbx
  HRESULT v11; // eax
  HRESULT v12; // eax
  Windows::Data::Xml::Dom::IXmlElement *v13; // rdi
  HSTRING__ *hstring; // rbx
  HRESULT v15; // eax
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> node; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> selector; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> element; // [rsp+30h] [rbp-50h] BYREF
  Windows::Internal::StringReference v20; // [rsp+38h] [rbp-48h] BYREF
  Windows::Internal::StringReference v21; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  selector.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selector);
  v8 = xml->QueryInterface(xml, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, (void **)&selector);
  v9 = v8;
  if ( v8 >= 0 )
  {
    node.ptr_ = 0LL;
    ptr = selector.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&node);
    Windows::Internal::StringReference::_ConstructorHelper(&v20, path);
    v11 = ptr->SelectSingleNode(ptr, v20._hstring, &node.ptr_);
    v9 = v11;
    if ( v11 >= 0 )
    {
      element.ptr_ = 0LL;
      v12 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
              &node,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> >)&element);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v13 = element.ptr_;
        Windows::Internal::StringReference::_ConstructorHelper(&v20, string);
        hstring = v20._hstring;
        Windows::Internal::StringReference::_ConstructorHelper(&v21, attribute);
        v15 = v13->SetAttribute(v13, v21._hstring, hstring);
        v9 = v15;
        if ( v15 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x142u,
            "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
            v15);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x141u,
          "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
          v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&element);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x13Fu,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&node);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x13Du,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selector);
  return v9;
}
