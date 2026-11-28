/*
 * XREFs of ??_GCAccountItemWidget@@MEAAPEAXI@Z @ 0x1804D2DE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccountWidget@@MEAA@XZ @ 0x1804D1CA0 (--1CAccountWidget@@MEAA@XZ.c)
 */

CAccountItemWidget *__fastcall CAccountItemWidget::`scalar deleting destructor'(CAccountItemWidget *this, char a2)
{
  *(_QWORD *)this = &CAccountItemWidget::`vftable';
  CAccountWidget::~CAccountWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
