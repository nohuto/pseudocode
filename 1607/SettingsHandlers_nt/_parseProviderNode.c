/*
 * XREFs of _parseProviderNode @ 0x1802B6568
 * Callers:
 *     _parseDataRoamingProviderListNode @ 0x1802B6040 (_parseDataRoamingProviderListNode.c)
 * Callees:
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802B8658 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 */

unsigned int __fastcall parseProviderNode(struct IXMLDOMNode *a1, unsigned __int16 *a2, int a3)
{
  const wchar_t *v4; // rdx
  unsigned int result; // eax
  const unsigned __int16 *v8; // rdx

  v4 = L"MBNProfileV4:ProviderID";
  if ( !a3 )
    v4 = L"MBNProfile:ProviderID";
  result = XcGetNodeStringValue(a1, v4, a2, 7uLL, 0, 0LL, 0LL);
  if ( !result )
  {
    v8 = L"MBNProfileV4:ProviderName";
    if ( !a3 )
      v8 = L"MBNProfile:ProviderName";
    return XcGetNodeStringValue(a1, v8, a2 + 7, 0x15uLL, 0, 0LL, 0LL);
  }
  return result;
}
