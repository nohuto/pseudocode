/*
 * XREFs of ??_ECAttributeParserBase@@UEAAPEAXI@Z @ 0x1802B7320
 * Callers:
 *     ?_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadgeAttributeParser@@@Z @ 0x1802B67BC (-_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadge.c)
 *     ?_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1802B6A94 (-_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ??1CAttributeParserBase@@UEAA@XZ @ 0x1802B72B8 (--1CAttributeParserBase@@UEAA@XZ.c)
 */

CAttributeParserBase *__fastcall CAttributeParserBase::`vector deleting destructor'(
        CAttributeParserBase *this,
        unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  CAttributeParserBase::~CAttributeParserBase(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
