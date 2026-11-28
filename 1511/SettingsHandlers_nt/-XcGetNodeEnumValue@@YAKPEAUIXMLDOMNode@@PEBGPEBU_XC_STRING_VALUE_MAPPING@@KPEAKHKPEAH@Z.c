/*
 * XREFs of ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180246980
 * Callers:
 *     ?_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HH@Z @ 0x1802443E0 (-_parseContextNode@@YAKPEAUIXMLDOMNode@@PEAUWWAN_PROFILE@@HH@Z.c)
 *     _parseProfileConditionsNode @ 0x180244940 (_parseProfileConditionsNode.c)
 *     _parseRootNodeExt @ 0x180244C90 (_parseRootNodeExt.c)
 *     _parseUserLogonCredNode @ 0x180245420 (_parseUserLogonCredNode.c)
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180247D04 (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 *     ?XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x180247F44 (-XwpParseAuthEncryptionPair@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z @ 0x180248154 (-XwpParseConnectivitySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_CONNECTIVITY_SETTINGS@@@Z.c)
 *     ?XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z @ 0x1802487A8 (-XwpParseIHVSettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_PROFILE@@@Z.c)
 *     ?XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x180248A70 (-XwpParseRandomMACConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x180248BC0 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     ?XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z @ 0x180249270 (-XwpParseSecuritySettings@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_MSM_SECURITY_SETTINGS@@PEAK@Z.c)
 *     ?XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z @ 0x180249568 (-XwpParseSharedKey@@YAKPEAUIXMLDOMNode@@PEAUDOT11_MSMSEC_CONNECTION_PROFILE@@PEAK@Z.c)
 *     XwpParseAPAuthEncryptionPair @ 0x1802499BC (XwpParseAPAuthEncryptionPair.c)
 *     XwpParseAPPhyConfigNode @ 0x180249E98 (XwpParseAPPhyConfigNode.c)
 *     XwpParseAPSharedKey @ 0x18024A328 (XwpParseAPSharedKey.c)
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180275D2C (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     ?XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180276304 (-XopParseSingleSignOn@@YAKPEAUIXMLDOMNode@@PEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x180246CF4 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall XcGetNodeEnumValue(
        struct IXMLDOMNode *a1,
        const unsigned __int16 *a2,
        LPCWSTR *a3,
        unsigned int a4,
        unsigned int *a5,
        int a6,
        unsigned int a7,
        int *a8)
{
  unsigned int NodeTypedValue; // ebx
  unsigned int v13; // edi
  LPCWSTR *v14; // rsi
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF

  VariantInit(&pvarg);
  NodeTypedValue = XcGetNodeTypedValue(a1, a2, &pvarg);
  if ( NodeTypedValue == 1168 )
  {
    if ( a6 )
    {
      NodeTypedValue = 0;
      *a5 = a7;
      if ( a8 )
        *a8 = 0;
      goto LABEL_14;
    }
    NodeTypedValue = 1206;
  }
  if ( !NodeTypedValue )
  {
    v13 = 0;
    NodeTypedValue = 1206;
    if ( a4 )
    {
      v14 = a3;
      while ( lstrcmpW(*v14, pvarg.bstrVal) )
      {
        ++v13;
        v14 += 2;
        if ( v13 >= a4 )
          goto LABEL_14;
      }
      NodeTypedValue = 0;
      *a5 = (unsigned int)a3[2 * v13 + 1];
      if ( a8 )
        *a8 = 1;
    }
  }
LABEL_14:
  VariantClear(&pvarg);
  return NodeTypedValue;
}
