/*
 * XREFs of ??0CBadgeAttributeParser@@QEAA@PEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@@Z @ 0x1802E3454
 * Callers:
 *     ?_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadgeAttributeParser@@@Z @ 0x1802E2E8C (-_ParseAttributes@CBadgeXMLParser@@AEAAJPEAUIXmlReader@@PEBUATTRIBUTEDEFINITION@@_NPEAPEAVCBadge.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBadgeAttributeParser::CBadgeAttributeParser(
        CBadgeAttributeParser *this,
        IXmlReader *pReader,
        const ATTRIBUTEDEFINITION *a3)
{
  this->__vftable = (CBadgeAttributeParser_vtbl *)CBadgeAttributeParser::`vftable';
  this->_spReader.ptr_ = pReader;
  if ( pReader )
    pReader->AddRef(pReader);
  this->_uiDPI = 0;
  this->_cAttributes = 0;
  this->_rgAttributes = 0LL;
  this->_rgValidAttributes = CBadgeAttributeParser::badgeAttributes;
  this->_rgAttributeTable = AttributeTable;
  this->__vftable = (CBadgeAttributeParser_vtbl *)CBadgeAttributeParser::`vftable';
  this->_fHasIllegalAttributes = 0;
  this->_cTableEntries = 3;
}
