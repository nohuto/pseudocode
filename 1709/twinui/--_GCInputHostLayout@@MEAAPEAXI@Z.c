/*
 * XREFs of ??_GCInputHostLayout@@MEAAPEAXI@Z @ 0x1802A7E48
 * Callers:
 *     ??_ECInputHostLayout@@OFA@EAAPEAXI@Z @ 0x180105CB0 (--_ECInputHostLayout@@OFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CInputHostLayout@@MEAA@XZ @ 0x1802A7C64 (--1CInputHostLayout@@MEAA@XZ.c)
 */

CInputHostLayout *__fastcall CInputHostLayout::`scalar deleting destructor'(CInputHostLayout *this, char a2)
{
  CInputHostLayout::~CInputHostLayout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
