/*
 * XREFs of ?XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x180246EB4
 * Callers:
 *     WwanProfileGenerateXml @ 0x180245770 (WwanProfileGenerateXml.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180014030 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800A3C18 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x1802463D8 (-XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z @ 0x1802467EC (-XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x180246DC0 (-XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 */

__int64 __fastcall XcGetNodeXmlIndented(struct IXMLDOMNode *a1, char **a2)
{
  unsigned int XmlDoc; // edi
  int v5; // eax
  struct IXMLDOMDocument2 *v6; // rbx
  int v7; // eax
  BSTR bstrString[5]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v10; // [rsp+60h] [rbp+18h] BYREF
  struct IXMLDOMDocument2 *v11; // [rsp+68h] [rbp+20h] BYREF

  bstrString[0] = 0LL;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v11);
  XmlDoc = XcCreateXmlDoc(0LL, 0LL, (LPVOID *)&v11);
  if ( !XmlDoc )
  {
    v5 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, BSTR *))a1->get_xml)(a1, bstrString);
    XmlDoc = v5;
    if ( v5 >= 0 )
      goto LABEL_6;
    if ( (v5 & 0x1FFF0000) == 0x70000 )
      XmlDoc = (unsigned __int16)v5;
    if ( !XmlDoc )
    {
LABEL_6:
      v6 = v11;
      v7 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, BSTR, __int16 *))v11->lpVtbl->loadXML)(
             v11,
             bstrString[0],
             &v10);
      XmlDoc = v7;
      if ( v7 >= 0 )
        goto LABEL_16;
      if ( (v7 & 0x1FFF0000) == 0x70000 )
        XmlDoc = (unsigned __int16)v7;
      if ( !XmlDoc )
      {
LABEL_16:
        if ( v10 == -1 || (XmlDoc = XcGetLoadError(v6)) == 0 )
          XmlDoc = XcGetNodeXml((struct IXMLDOMNode *)v6, a2);
      }
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v11);
  SysFreeString(bstrString[0]);
  return XmlDoc;
}
