/*
 * XREFs of ??1CShellItemThumbnailElement@@UEAA@XZ @ 0x1804C4D00
 * Callers:
 *     ??_ECShellItemThumbnailElement@@UEAAPEAXI@Z @ 0x1804C4E70 (--_ECShellItemThumbnailElement@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x1801B5A6C (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

void __fastcall CShellItemThumbnailElement::~CShellItemThumbnailElement(CShellItemThumbnailElement *this)
{
  shell::TaskScheduler *pScheduler; // rcx

  this->__vftable = (CShellItemThumbnailElement_vtbl *)CShellItemThumbnailElement::`vftable';
  pScheduler = this->_pScheduler;
  if ( pScheduler )
    shell::TaskScheduler::`scalar deleting destructor'(pScheduler);
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>(this);
}
