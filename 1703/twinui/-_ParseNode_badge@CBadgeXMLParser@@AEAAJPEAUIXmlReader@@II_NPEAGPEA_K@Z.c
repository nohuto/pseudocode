/*
 * XREFs of ?_ParseNode_badge@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1802E2F28
 * Callers:
 *     ?s_ParseNode_badge@CBadgeXMLParser@@CAJPEAV1@PEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x1802E3250 (-s_ParseNode_badge@CBadgeXMLParser@@CAJPEAV1@PEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 * Callees:
 *     ?_ParseNode@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z @ 0x1800FDB18 (-_ParseNode@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@IIPEAGPEA_K@Z.c)
 *     ?_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadgeAttributeParser@@@Z @ 0x1802E2E8C (-_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadge.c)
 *     ?_ProcessValueString@CBadgeXMLParser@@AEAAJPEBGPEAW4TILE_BADGE_TYPE@@PEAI@Z @ 0x1802E3034 (-_ProcessValueString@CBadgeXMLParser@@AEAAJPEBGPEAW4TILE_BADGE_TYPE@@PEAI@Z.c)
 *     ??_ECAttributeParserBase@@UEAAPEAXI@Z @ 0x1802E3560 (--_ECAttributeParserBase@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CBadgeXMLParser::_ParseNode_badge(
        CBadgeXMLParser *this,
        IXmlReader *pReader,
        const ATTRIBUTEDEFINITION *uiTagID,
        unsigned int uiDepth,
        bool fEmptyElement,
        wchar_t *uBadgeValue)
{
  bool fFoundBadge; // r10
  CBadgeAttributeParser *v7; // rdi
  unsigned int v9; // r15d
  signed int v10; // ebx
  signed int v13; // eax
  ATTRIBUTEVALUE *rgAttributes; // rax
  ATTRIBUTEVALUE *v15; // rdx
  CBadgeAttributeParser *tBadgeType; // [rsp+60h] [rbp+8h] BYREF

  fFoundBadge = this->_fFoundBadge;
  v7 = 0LL;
  this->_fFoundBadge = 1;
  tBadgeType = 0LL;
  v9 = (unsigned int)uiTagID;
  v10 = fFoundBadge ? 0x80004005 : 0;
  if ( !fFoundBadge )
  {
    v13 = CBadgeXMLParser::_ParseAttributes(this, pReader, uiTagID, uiDepth, &tBadgeType);
    v7 = tBadgeType;
    v10 = v13;
  }
  if ( v10 >= 0 )
  {
    rgAttributes = v7->_rgAttributes;
    if ( rgAttributes->type == VAL_NONE || rgAttributes->UI4 <= 1 )
      this->_fStrictChecking = 1;
  }
  if ( this->_fStrictChecking && v7->_fHasIllegalAttributes )
    v10 = -2147467259;
  if ( v10 >= 0 )
  {
    v15 = v7->_rgAttributes;
    if ( v15[1].type )
    {
      v10 = CBadgeXMLParser::_ProcessValueString(
              this,
              v15[1].pszString,
              (TILE_BADGE_TYPE *)&tBadgeType,
              (unsigned int *)&uBadgeValue);
      this->_spBadgeMetadata.ptr_->_tBadgeType = (int)tBadgeType;
      this->_spBadgeMetadata.ptr_->_uiBadge = (unsigned int)uBadgeValue;
    }
    if ( v10 >= 0 && !fEmptyElement )
      v10 = CBadgeXMLParser::_ParseNode(this, pReader, v9, uiDepth);
  }
  if ( v7 )
    CAttributeParserBase::`vector deleting destructor'(v7, 1u);
  return (unsigned int)v10;
}
