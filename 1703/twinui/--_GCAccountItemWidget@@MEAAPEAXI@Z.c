/*
 * XREFs of ??_GCAccountItemWidget@@MEAAPEAXI@Z @ 0x1803EAE00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccountWidget@@MEAA@XZ @ 0x1803E9D98 (--1CAccountWidget@@MEAA@XZ.c)
 */

CAccountItemWidget *__fastcall CAccountItemWidget::`scalar deleting destructor'(CAccountItemWidget *this, char a2)
{
  this->__vftable = (CAccountItemWidget_vtbl *)CAccountItemWidget::`vftable';
  CAccountWidget::~CAccountWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
