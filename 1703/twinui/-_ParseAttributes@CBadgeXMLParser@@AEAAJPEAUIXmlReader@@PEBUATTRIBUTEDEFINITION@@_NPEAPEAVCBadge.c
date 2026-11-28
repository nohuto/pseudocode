/*
 * XREFs of ?_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadgeAttributeParser@@@Z @ 0x1802E2E8C
 * Callers:
 *     ?_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1802E2F28 (-_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CBadgeAttributeParser@@QEAA@PEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@@Z @ 0x1802E3454 (--0CBadgeAttributeParser@@QEAA@PEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@@Z.c)
 *     ??_ECAttributeParserBase@@UEAAPEAXI@Z @ 0x1802E3560 (--_ECAttributeParserBase@@UEAAPEAXI@Z.c)
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1802E3590 (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 */

__int64 __fastcall CBadgeXMLParser::_ParseAttributes(
        CBadgeXMLParser *this,
        IXmlReader *pReader,
        const ATTRIBUTEDEFINITION *ppAttributes,
        bool a4,
        CBadgeAttributeParser **pValidAttributes)
{
  CBadgeAttributeParser *v6; // rax
  ATTRIBUTEVALUE *v7; // rdx
  const ATTRIBUTEDEFINITION *v8; // r8
  unsigned int v9; // edi
  CBadgeAttributeParser *v10; // rax
  CBadgeAttributeParser *v11; // rsi
  signed int v12; // ebx

  v6 = (CBadgeAttributeParser *)operator new(0x38uLL, &std::nothrow);
  v9 = 0;
  if ( v6 )
  {
    CBadgeAttributeParser::CBadgeAttributeParser(v6, pReader, v8);
    v11 = v10;
  }
  else
  {
    v11 = 0LL;
  }
  v12 = v11 == 0LL ? 0x8007000E : 0;
  if ( v11 )
    v12 = CAttributeParserBase::ParseAttributes(v11, v7, (bool)v8);
  if ( v12 >= 0 )
  {
    *pValidAttributes = v11;
  }
  else
  {
    if ( v11 )
      CAttributeParserBase::`vector deleting destructor'(v11, 1u);
    *pValidAttributes = 0LL;
  }
  if ( v12 != 1 )
    return (unsigned int)v12;
  return v9;
}
