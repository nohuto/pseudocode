/*
 * XREFs of ??_GCInputHostLayout@@MEAAPEAXI@Z @ 0x1803D9590
 * Callers:
 *     ??_ECInputHostLayout@@ODI@EAAPEAXI@Z @ 0x1801E39D0 (--_ECInputHostLayout@@ODI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x1803D9390 (--1CInputHostLayout@@MEAA@XZ.c)
 */

CInputHostLayout *__fastcall CInputHostLayout::`scalar deleting destructor'(CInputHostLayout *this, char a2)
{
  CInputHostLayout::~CInputHostLayout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
