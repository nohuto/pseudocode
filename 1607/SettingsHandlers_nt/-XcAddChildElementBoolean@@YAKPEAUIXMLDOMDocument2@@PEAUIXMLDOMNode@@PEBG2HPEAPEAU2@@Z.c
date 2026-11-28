/*
 * XREFs of ?XcAddChildElementBoolean@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2HPEAPEAU2@@Z @ 0x1802B77FC
 * Callers:
 *     _generateRootNode @ 0x1802B5330 (_generateRootNode.c)
 *     _generateUserLogonCredNode @ 0x1802B59CC (_generateUserLogonCredNode.c)
 * Callees:
 *     ?XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAPPING@@KPEAPEAU2@@Z @ 0x1802B78EC (-XcAddChildElementEnum@@YAKPEAUIXMLDOMDocument2@@PEAUIXMLDOMNode@@PEBG2KPEBU_XC_STRING_VALUE_MAP.c)
 */

unsigned int __fastcall XcAddChildElementBoolean(
        struct IXMLDOMDocument2 *a1,
        struct IXMLDOMNode *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  struct IXMLDOMNode **v6; // [rsp+38h] [rbp-10h]

  return XcAddChildElementEnum(a1, a2, a3, a4, a5 != 0, (const struct _XC_STRING_VALUE_MAPPING *)&off_1802EEA20, 4u, v6);
}
