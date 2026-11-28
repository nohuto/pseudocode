/*
 * XREFs of _loadProfileXml @ 0x18024432C
 * Callers:
 *     WwanProfileLoadXml @ 0x180245868 (WwanProfileLoadXml.c)
 * Callees:
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180014030 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800A3C18 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x1802463D8 (-XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z @ 0x1802467EC (-XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcLoadXml@@YAKPEAUIXMLDOMDocument2@@PEBGPEAH@Z @ 0x1802472F0 (-XcLoadXml@@YAKPEAUIXMLDOMDocument2@@PEBGPEAH@Z.c)
 */

__int64 __fastcall loadProfileXml(unsigned __int16 *a1, __int64 a2, struct IXMLDOMDocument2 **a3, _DWORD *a4)
{
  unsigned int v7; // ebx
  unsigned int XmlDoc; // eax
  const unsigned __int16 *v9; // rdx
  struct IXMLDOMDocument2 *v10; // rdi
  struct IXMLDOMDocument2 *v12[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(v12);
  v7 = 0;
  LODWORD(v13) = 0;
  XmlDoc = XcCreateXmlDoc(
             (OLECHAR *)L"xmlns:MBNProfile='http://www.microsoft.com/networking/WWAN/profile/v1' xmlns:MBNProfileV2='http:"
                         "//www.microsoft.com/networking/WWAN/profile/v2' xmlns:MBNProfileV3='http://www.microsoft.com/ne"
                         "tworking/WWAN/profile/v3' xmlns:MBNProfileV4='http://www.microsoft.com/networking/WWAN/profile/"
                         "v4' xmlns:MBNProfileV5='http://www.microsoft.com/networking/WWAN/profile/v5'",
             0LL,
             v12);
  if ( !XmlDoc )
  {
    v9 = a1;
    v10 = v12[0];
    XmlDoc = XcLoadXml(v12[0], v9, (int *)&v13);
    if ( !XmlDoc )
    {
      if ( (_DWORD)v13 )
      {
        v12[0] = 0LL;
        *a3 = v10;
        goto LABEL_7;
      }
      XmlDoc = XcGetLoadError(v10);
      if ( XmlDoc == 1206 )
        *a4 = 3;
    }
  }
  v7 = XmlDoc;
LABEL_7:
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v12);
  return v7;
}
