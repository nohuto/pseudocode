/*
 * XREFs of ??_ECAttributeParserBase@@UEAAPEAXI@Z @ 0x1803F0550
 * Callers:
 *     ?_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadgeAttributeParser@@@Z @ 0x1803EF2CC (-_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadge.c)
 *     ?_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1803EF360 (-_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ??1CAttributeParserBase@@UEAA@XZ @ 0x1803F0510 (--1CAttributeParserBase@@UEAA@XZ.c)
 */

CAttributeParserBase *__fastcall CAttributeParserBase::`vector deleting destructor'(
        CAttributeParserBase *this,
        char a2)
{
  CAttributeParserBase::~CAttributeParserBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
