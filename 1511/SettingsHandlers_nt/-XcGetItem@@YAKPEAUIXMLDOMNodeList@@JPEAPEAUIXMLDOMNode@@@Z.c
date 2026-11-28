/*
 * XREFs of ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x1802466D0
 * Callers:
 *     _parseDataRoamingProviderListNode @ 0x180244590 (_parseDataRoamingProviderListNode.c)
 *     _parsePurposeGroupsNode @ 0x180244BA0 (_parsePurposeGroupsNode.c)
 *     ?XcGetItemNodeTypedValue@@YAKPEAUIXMLDOMNodeList@@JPEAUtagVARIANT@@@Z @ 0x180246740 (-XcGetItemNodeTypedValue@@YAKPEAUIXMLDOMNodeList@@JPEAUtagVARIANT@@@Z.c)
 *     ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x180248154 (-XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x18024902C (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 *     XwpParseAPSSIDConfig @ 0x180249F64 (XwpParseAPSSIDConfig.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall XcGetItem(struct IXMLDOMNodeList *a1, unsigned int a2, struct IXMLDOMNode **a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = ((__int64 (__fastcall *)(struct IXMLDOMNodeList *, _QWORD, struct IXMLDOMNode **))a1->get_item)(a1, a2, a3);
  result = 0LL;
  if ( v3 < 0 )
  {
    result = (unsigned __int16)v3;
    if ( (v3 & 0x1FFF0000) != 0x70000 )
      return (unsigned int)v3;
  }
  return result;
}
