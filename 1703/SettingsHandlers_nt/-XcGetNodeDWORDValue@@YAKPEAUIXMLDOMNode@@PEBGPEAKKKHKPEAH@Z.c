/*
 * XREFs of ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x18025B27C
 * Callers:
 *     _parseRootNodeExt @ 0x1802592A0 (_parseRootNodeExt.c)
 *     ?XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x18025D788 (-XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x18025E0C8 (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 *     XwpParseAPConnectivitySettings @ 0x18025EB34 (XwpParseAPConnectivitySettings.c)
 *     XwpParseAPPhyConfigNode @ 0x18025EEF4 (XwpParseAPPhyConfigNode.c)
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180292DE0 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x1802934D4 (-XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x18025B71C (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall XcGetNodeDWORDValue(
        struct IXMLDOMNode *a1,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int32 a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        int *a8)
{
  unsigned int NodeTypedValue; // ebx
  HRESULT v13; // eax
  VARIANTARG pvargDest; // [rsp+20h] [rbp-28h] BYREF

  VariantInit(&pvargDest);
  NodeTypedValue = XcGetNodeTypedValue(a1, a2, &pvargDest);
  if ( NodeTypedValue == 1168 )
  {
    if ( a6 )
    {
      NodeTypedValue = 0;
      *a3 = a7;
      if ( a8 )
        *a8 = 0;
      goto LABEL_15;
    }
    NodeTypedValue = 1206;
  }
  if ( !NodeTypedValue )
  {
    v13 = VariantChangeType(&pvargDest, &pvargDest, 0, 0x13u);
    if ( v13 )
    {
      NodeTypedValue = 1206;
      if ( v13 == -2147024882 )
        NodeTypedValue = 14;
    }
    else if ( pvargDest.lVal < a4 || pvargDest.lVal > a5 )
    {
      NodeTypedValue = 1206;
    }
    else
    {
      *a3 = pvargDest.cyVal.Lo;
      if ( a8 )
        *a8 = 1;
    }
  }
LABEL_15:
  VariantClear(&pvargDest);
  return NodeTypedValue;
}
