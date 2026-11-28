/*
 * XREFs of ?XcGetItem@@YAKPEAUIXMLDOMNodeList@@JPEAPEAUIXMLDOMNode@@@Z @ 0x180217514
 * Callers:
 *     _parseDataRoamingProviderListNode @ 0x180214E30 (_parseDataRoamingProviderListNode.c)
 *     _parsePurposeGroupsNode @ 0x1802155C0 (_parsePurposeGroupsNode.c)
 *     ?XcGetItemNodeTypedValue@@YAKPEAUIXMLDOMNodeList@@JPEAUtagVARIANT@@@Z @ 0x180217548 (-XcGetItemNodeTypedValue@@YAKPEAUIXMLDOMNodeList@@JPEAUtagVARIANT@@@Z.c)
 *     ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x180219104 (-XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z.c)
 *     ?XwpParseSSIDConfigSSIDNodes@@YAKKV?$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHPEAKPEAH@Z @ 0x18021A4A0 (-XwpParseSSIDConfigSSIDNodes@@YAKKV-$CComPtr@UIXMLDOMNodeList@@@ATL@@PEAPEAUDOT11_SSID_LIST@@KHP.c)
 *     XwpParseAPSSIDConfig @ 0x18021B638 (XwpParseAPSSIDConfig.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XcGetItem(struct IXMLDOMNodeList *a1, __int64 a2, struct IXMLDOMNode **a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = ((__int64 (__fastcall *)(struct IXMLDOMNodeList *, __int64, struct IXMLDOMNode **))a1->get_item)(a1, a2, a3);
  result = 0LL;
  if ( v3 < 0 )
  {
    result = (unsigned __int16)v3;
    if ( (v3 & 0x1FFF0000) != 0x70000 )
      return (unsigned int)v3;
  }
  return result;
}
