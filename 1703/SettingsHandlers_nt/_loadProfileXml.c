/*
 * XREFs of _loadProfileXml @ 0x1802587C0
 * Callers:
 *     WwanProfileLoadXml @ 0x18025A4F0 (WwanProfileLoadXml.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x18025AE9C (-XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z @ 0x18025B208 (-XcGetLoadError@@YAKPEAUIXMLDOMDocument2@@@Z.c)
 *     ?XcLoadXml@@YAKPEAUIXMLDOMDocument2@@PEBGPEAH@Z @ 0x18025BC98 (-XcLoadXml@@YAKPEAUIXMLDOMDocument2@@PEBGPEAH@Z.c)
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
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(v12);
  v7 = 0;
  LODWORD(v13) = 0;
  XmlDoc = XcCreateXmlDoc(
             (OLECHAR *)L"xmlns:MBNProfile='http://www.microsoft.com/networking/WWAN/profile/v1' xmlns:MBNProfileV2='http:"
                         "//www.microsoft.com/networking/WWAN/profile/v2' xmlns:MBNProfileV3='http://www.microsoft.com/ne"
                         "tworking/WWAN/profile/v3' xmlns:MBNProfileV4='http://www.microsoft.com/networking/WWAN/profile/"
                         "v4' xmlns:MBNProfileV5='http://www.microsoft.com/networking/WWAN/profile/v5' xmlns:MBNProfileV6"
                         "='http://www.microsoft.com/networking/WWAN/profile/v6' xmlns:MBNProfileV7='http://www.microsoft"
                         ".com/networking/WWAN/profile/v7'",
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
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)v12);
  return v7;
}
