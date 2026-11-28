/*
 * XREFs of ??_ECSaveControlsModuleInner@@UEAAPEAXI@Z @ 0x18013E350
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CSaveControlsModuleInner *__fastcall CSaveControlsModuleInner::`vector deleting destructor'(
        CSaveControlsModuleInner *this,
        char a2)
{
  *(_QWORD *)this = &CSaveControlsModuleInner::`vftable';
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
