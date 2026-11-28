/*
 * XREFs of ?_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadgeAttributeParser@@@Z @ 0x1803EF2CC
 * Callers:
 *     ?_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803EF360 (-_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CBadgeAttributeParser@@QEAA@PEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@@Z @ 0x1803EF8BC (--0CBadgeAttributeParser@@QEAA@PEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@@Z.c)
 *     ??_ECAttributeParserBase@@UEAAPEAXI@Z @ 0x1803F0550 (--_ECAttributeParserBase@@UEAAPEAXI@Z.c)
 *     ?ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z @ 0x1803F0588 (-ParseAttributes@CAttributeParserBase@@QEAAJPEAUATTRIBUTEVALUE@@_N@Z.c)
 */

__int64 __fastcall CBadgeXMLParser::_ParseAttributes(
        CBadgeXMLParser *this,
        struct IXmlReader *a2,
        const struct ATTRIBUTEDEFINITION *a3,
        __int64 a4,
        struct CBadgeAttributeParser **a5)
{
  CBadgeAttributeParser *v6; // rax
  struct ATTRIBUTEVALUE *v7; // rdx
  const struct ATTRIBUTEDEFINITION *v8; // r8
  CAttributeParserBase *v9; // rdi
  int v10; // ebx

  v6 = (CBadgeAttributeParser *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v9 = CBadgeAttributeParser::CBadgeAttributeParser(v6, a2, v8);
  else
    v9 = 0LL;
  if ( !v9 )
  {
    v10 = -2147024882;
LABEL_8:
    *a5 = 0LL;
    goto LABEL_10;
  }
  v10 = CAttributeParserBase::ParseAttributes(v9, v7, (bool)v8);
  if ( v10 < 0 )
  {
    CAttributeParserBase::`vector deleting destructor'(v9, 1u);
    goto LABEL_8;
  }
  *a5 = v9;
LABEL_10:
  if ( v10 == 1 )
    return 0;
  return (unsigned int)v10;
}
