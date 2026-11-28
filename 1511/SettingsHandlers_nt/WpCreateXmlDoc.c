/*
 * XREFs of WpCreateXmlDoc @ 0x1802475CC
 * Callers:
 *     WpParseProfileXml @ 0x1802478D0 (WpParseProfileXml.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ @ 0x180014030 (--0-$CComPtr@UIXMLDOMNodeList@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800A3C18 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z @ 0x1802463D8 (-XcCreateXmlDoc@@YAKPEBGPEAUIXMLDOMSchemaCollection@@PEAPEAUIXMLDOMDocument2@@@Z.c)
 *     WpCreateProfileSchemaCollection @ 0x1802474A0 (WpCreateProfileSchemaCollection.c)
 */

__int64 __fastcall WpCreateXmlDoc(__int64 a1, struct IXMLDOMDocument2 *a2, struct IXMLDOMDocument2 **a3)
{
  _QWORD *v4; // r8
  unsigned int v5; // eax
  struct IXMLDOMSchemaCollection *v6; // rbx
  unsigned int XmlDoc; // esi
  struct IXMLDOMDocument2 *v8; // rax
  struct IXMLDOMDocument2 *v10; // [rsp+38h] [rbp+10h] BYREF
  struct IXMLDOMSchemaCollection *v11; // [rsp+40h] [rbp+18h] BYREF

  v10 = a2;
  ATL::CComPtr<IXMLDOMNodeList>::CComPtr<IXMLDOMNodeList>(&v10);
  v11 = 0LL;
  *v4 = 0LL;
  v5 = WpCreateProfileSchemaCollection(&v11);
  v6 = v11;
  XmlDoc = v5;
  if ( !v5 )
  {
    XmlDoc = XcCreateXmlDoc(
               (OLECHAR *)L"xmlns:WLANProfile='http://www.microsoft.com/networking/WLAN/profile/v1' xmlns:WLANPolicy='http"
                           "://www.microsoft.com/networking/WLAN/policy/v1' xmlns:LANProfile='http://www.microsoft.com/ne"
                           "tworking/LAN/profile/v1' xmlns:LANPolicy='http://www.microsoft.com/networking/LAN/policy/v1' "
                           "xmlns:LANPolicyV2='http://www.microsoft.com/networking/LAN/policy/v2' xmlns:OneX='http://www."
                           "microsoft.com/networking/OneX/v1' xmlns:baseeapconnectionpropertiesv1='http://www.microsoft.c"
                           "om/provisioning/BaseEapConnectionPropertiesV1' xmlns:mspeapconnectionpropertiesv1='http://www"
                           ".microsoft.com/provisioning/MsPeapConnectionPropertiesV1' xmlns:mschapv2connectionpropertiesv"
                           "1='http://www.microsoft.com/provisioning/MsChapV2ConnectionPropertiesV1' xmlns:WLANProfileV2="
                           "'http://www.microsoft.com/networking/WLAN/profile/v2' xmlns:WLANProfileV3='http://www.microso"
                           "ft.com/networking/WLAN/profile/v3' xmlns:WLANPolicyV2='http://www.microsoft.com/networking/WL"
                           "AN/policy/v2' xmlns:WLANPolicyV3='http://www.microsoft.com/networking/WLAN/policy/v3' xmlns:W"
                           "LANPolicyV4='http://www.microsoft.com/networking/WLAN/policy/v4' xmlns:WLANAPProfile='http://"
                           "www.microsoft.com/networking/WLANAP/profile/v1' xmlns:WFDProfile='http://www.microsoft.com/ne"
                           "tworking/WiFiDirect/profile/v1' xmlns:WFDLegacyProfile='http://www.microsoft.com/networking/W"
                           "iFiDirectLegacy/profile/v1' ",
               v11,
               (LPVOID *)&v10);
    if ( !XmlDoc )
    {
      v8 = v10;
      v10 = 0LL;
      *a3 = v8;
    }
  }
  if ( v6 )
    ((void (__fastcall *)(struct IXMLDOMSchemaCollection *))v6->lpVtbl->Release)(v6);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v10);
  return XmlDoc;
}
