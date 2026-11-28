/*
 * XREFs of _parseProfileConditionsNode @ 0x180244940
 * Callers:
 *     <none>
 * Callees:
 *     _validateSubId @ 0x1802456A4 (_validateSubId.c)
 *     ?XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z @ 0x180246980 (-XcGetNodeEnumValue@@YAKPEAUIXMLDOMNode@@PEBGPEBU_XC_STRING_VALUE_MAPPING@@KPEAKHKPEAH@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x180246C30 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 */

unsigned int __fastcall parseProfileConditionsNode(struct IXMLDOMNode *a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned int result; // eax
  unsigned __int16 *v5; // [rsp+28h] [rbp-20h]
  int *v6; // [rsp+30h] [rbp-18h]

  v2 = a2 + 4712;
  result = XcGetNodeEnumValue(
             a1,
             L"MBNProfileV4:CellularClass",
             (const struct _XC_STRING_VALUE_MAPPING *)&off_18039F600,
             2u,
             (unsigned int *)(a2 + 4712),
             1,
             0,
             0LL);
  if ( !result )
  {
    result = XcGetNodeEnumValue(
               a1,
               L"MBNProfileV4:RATApplicability",
               (const struct _XC_STRING_VALUE_MAPPING *)&off_18039F780,
               2u,
               (unsigned int *)(v2 + 4),
               1,
               0,
               0LL);
    if ( !result )
    {
      result = XcGetNodeEnumValue(
                 a1,
                 L"MBNProfileV4:RoamApplicability",
                 (const struct _XC_STRING_VALUE_MAPPING *)&off_18039F7A0,
                 6u,
                 (unsigned int *)(v2 + 8),
                 1,
                 0,
                 0LL);
      if ( !result )
      {
        result = XcGetNodeStringValue(a1, L"MBNProfileV4:IMSI", (unsigned __int16 *)(v2 + 12), 0x10uLL, 1, v5, v6);
        if ( !result )
        {
          if ( !*(_WORD *)(v2 + 12) )
            return XcGetNodeEnumValue(
                     a1,
                     L"MBNProfileV4:IwlanApplicability",
                     (const struct _XC_STRING_VALUE_MAPPING *)&off_18039F750,
                     3u,
                     (unsigned int *)(v2 + 44),
                     1,
                     0,
                     0LL);
          result = validateSubId(v2 + 12);
          if ( !result )
            return XcGetNodeEnumValue(
                     a1,
                     L"MBNProfileV4:IwlanApplicability",
                     (const struct _XC_STRING_VALUE_MAPPING *)&off_18039F750,
                     3u,
                     (unsigned int *)(v2 + 44),
                     1,
                     0,
                     0LL);
        }
      }
    }
  }
  return result;
}
