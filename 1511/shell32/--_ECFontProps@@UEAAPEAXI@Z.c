/*
 * XREFs of ??_ECFontProps@@UEAAPEAXI@Z @ 0x180385D60
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFontProps *__fastcall CFontProps::`vector deleting destructor'(CFontProps *this, char a2)
{
  *(_QWORD *)this = &CFontProps::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
