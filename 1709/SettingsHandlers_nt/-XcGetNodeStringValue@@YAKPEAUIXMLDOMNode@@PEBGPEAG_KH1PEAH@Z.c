/*
 * XREFs of ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802179B8
 * Callers:
 *     _getOptNodeStringValue @ 0x180214B20 (_getOptNodeStringValue.c)
 *     _parseMmsConfigurationNode @ 0x180214F70 (_parseMmsConfigurationNode.c)
 *     _parseMmsMaxMessageSizeNode @ 0x180215050 (_parseMmsMaxMessageSizeNode.c)
 *     _parseProfileConditionsNode @ 0x1802151E0 (_parseProfileConditionsNode.c)
 *     _parseProviderNode @ 0x1802154A4 (_parseProviderNode.c)
 *     _parsePurposeGroupGuidNode @ 0x18021553C (_parsePurposeGroupGuidNode.c)
 *     _parseRootNodeExt @ 0x1802156B0 (_parseRootNodeExt.c)
 *     _parseUserLogonCredNode @ 0x180216330 (_parseUserLogonCredNode.c)
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180218A2C (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 *     ?XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x18021ADF8 (-XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004E7A8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z @ 0x180217AD0 (-XcGetNodeTypedValue@@YAKPEAUIXMLDOMNode@@PEBGPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall XcGetNodeStringValue(
        struct IXMLDOMNode *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        size_t a4,
        int a5,
        unsigned __int16 *a6,
        int *a7)
{
  unsigned int NodeTypedValue; // ebx
  int v12; // eax
  unsigned __int64 v13; // rax
  int v14; // eax
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF

  VariantInit(&pvarg);
  NodeTypedValue = XcGetNodeTypedValue(a1, a2, &pvarg);
  if ( NodeTypedValue != 1168 )
  {
LABEL_13:
    if ( NodeTypedValue )
      goto LABEL_25;
    v13 = -1LL;
    do
      ++v13;
    while ( *(_WORD *)(pvarg.llVal + 2 * v13) );
    if ( v13 >= a4 )
    {
      NodeTypedValue = 1206;
      goto LABEL_25;
    }
    v14 = StringCchCopyW(a3, a4, pvarg.pullVal);
    NodeTypedValue = v14;
    if ( v14 < 0 )
    {
      if ( (v14 & 0x1FFF0000) == 0x70000 )
        NodeTypedValue = (unsigned __int16)v14;
      if ( NodeTypedValue )
        goto LABEL_25;
    }
    else
    {
      NodeTypedValue = 0;
    }
    if ( a7 )
      *a7 = 1;
    goto LABEL_25;
  }
  if ( !a5 )
  {
    NodeTypedValue = 1206;
    goto LABEL_13;
  }
  if ( !a6 )
  {
    *a3 = 0;
LABEL_5:
    NodeTypedValue = 0;
LABEL_10:
    if ( a7 )
      *a7 = 0;
    goto LABEL_25;
  }
  v12 = StringCchCopyW(a3, a4, (size_t *)a6);
  NodeTypedValue = v12;
  if ( v12 >= 0 )
    goto LABEL_5;
  if ( (v12 & 0x1FFF0000) == 0x70000 )
    NodeTypedValue = (unsigned __int16)v12;
  if ( !NodeTypedValue )
    goto LABEL_10;
LABEL_25:
  VariantClear(&pvarg);
  return NodeTypedValue;
}
