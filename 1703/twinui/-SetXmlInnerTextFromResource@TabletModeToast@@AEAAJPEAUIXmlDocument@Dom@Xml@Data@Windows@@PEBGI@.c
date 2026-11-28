/*
 * XREFs of ?SetXmlInnerTextFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBGI@Z @ 0x18047668C
 * Callers:
 *     ?CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180475D5C (-CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ @ 0x180476880 (-ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ.c)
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
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804347EC (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 */

__int64 __fastcall TabletModeToast::SetXmlInnerTextFromResource(
        TabletModeToast *this,
        Windows::Data::Xml::Dom::IXmlDocument *xml,
        const wchar_t *path,
        unsigned int id)
{
  HRESULT v7; // eax
  HRESULT v8; // ebx
  Windows::Data::Xml::Dom::IXmlNodeSelector *ptr; // rbx
  HRESULT v10; // eax
  HRESULT v11; // eax
  unsigned __int16 v12; // r8
  Windows::Data::Xml::Dom::IXmlNodeSerializer *v13; // rbx
  HRESULT v14; // eax
  unsigned __int16 v16; // [rsp+30h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> node; // [rsp+38h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> selector; // [rsp+40h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> serializer; // [rsp+48h] [rbp-11h] BYREF
  wchar_t *plen; // [rsp+50h] [rbp-9h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > string; // [rsp+58h] [rbp-1h] BYREF
  Windows::Internal::StringReference v22; // [rsp+78h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  selector.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selector);
  v7 = xml->QueryInterface(xml, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, (void **)&selector);
  v8 = v7;
  if ( v7 >= 0 )
  {
    node.ptr_ = 0LL;
    ptr = selector.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&node);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, path);
    v10 = ptr->SelectSingleNode(ptr, (HSTRING__ *)string._pszStringData, &node.ptr_);
    v8 = v10;
    if ( v10 >= 0 )
    {
      serializer.ptr_ = 0LL;
      v11 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
              &node,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> >)&serializer);
      v8 = v11;
      if ( v11 >= 0 )
      {
        memset(&string, 0, sizeof(string));
        v8 = -2147467259;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HMODULE)&CLSID_OpenControlPanel,
               id,
               v12,
               (const wchar_t **)&plen,
               &v16)
          && (v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     &string,
                     plen,
                     v16),
              v8 >= 0) )
        {
          v13 = serializer.ptr_;
          Windows::Internal::StringReference::_ConstructorHelper(&v22, string._pszStringData);
          v14 = v13->put_InnerText(v13, v22._hstring);
          v8 = v14;
          if ( v14 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x15Du,
              "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
              v14);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x15Cu,
            "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
            v8);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&string);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x15Au,
          "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
          v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serializer);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x158u,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&node);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x156u,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selector);
  return (unsigned int)v8;
}
