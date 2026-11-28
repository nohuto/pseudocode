/*
 * XREFs of ?XcGetNodeXmlIndented@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x1802B8904
 * Callers:
 *     WwanProfileGenerateXml @ 0x1802B72DC (WwanProfileGenerateXml.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x18003FD00 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x1802B7EBC (-XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z @ 0x1802B8240 (-XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x1802B8824 (-XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 */

__int64 __fastcall XcGetNodeXmlIndented(struct IXMLDOMNode *a1, unsigned __int16 **a2)
{
  unsigned int NodeXml; // edi
  int v5; // eax
  struct IXMLDOMDocument2 *v6; // rbx
  int v7; // eax
  BSTR bstrString[3]; // [rsp+20h] [rbp-18h] BYREF
  __int16 v10; // [rsp+50h] [rbp+18h] BYREF
  struct IXMLDOMDocument2 *v11; // [rsp+58h] [rbp+20h] BYREF

  bstrString[0] = 0LL;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v11);
  NodeXml = XcCreateXmlDoc(0LL, 0LL, &v11);
  if ( !NodeXml )
  {
    v5 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, BSTR *))a1->get_xml)(a1, bstrString);
    NodeXml = v5;
    if ( v5 >= 0 )
      goto LABEL_6;
    if ( (v5 & 0x1FFF0000) == 0x70000 )
      NodeXml = (unsigned __int16)v5;
    if ( !NodeXml )
    {
LABEL_6:
      v6 = v11;
      v7 = ((__int64 (__fastcall *)(struct IXMLDOMDocument2 *, BSTR, __int16 *))v11->lpVtbl->loadXML)(
             v11,
             bstrString[0],
             &v10);
      NodeXml = v7;
      if ( v7 >= 0 )
        goto LABEL_16;
      if ( (v7 & 0x1FFF0000) == 0x70000 )
        NodeXml = (unsigned __int16)v7;
      if ( !NodeXml )
      {
LABEL_16:
        if ( v10 == -1 || (NodeXml = XcGetLoadError(v6)) == 0 )
          NodeXml = XcGetNodeXml((struct IXMLDOMNode *)v6, a2);
      }
    }
  }
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v11);
  SysFreeString(bstrString[0]);
  return NodeXml;
}
