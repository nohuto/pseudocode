/*
 * XREFs of ??_GCInputHostLayout@@MEAAPEAXI@Z @ 0x1802D2EB8
 * Callers:
 *     ??_ECInputHostLayout@@ODI@EAAPEAXI@Z @ 0x180131340 (--_ECInputHostLayout@@ODI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x1802D2CD4 (--1CInputHostLayout@@MEAA@XZ.c)
 */

CInputHostLayout *__fastcall CInputHostLayout::`scalar deleting destructor'(CInputHostLayout *this, char a2)
{
  CInputHostLayout::~CInputHostLayout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
