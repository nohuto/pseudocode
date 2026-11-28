/*
 * XREFs of ??_EHWNDFloat@@UEAAPEAXI@Z @ 0x180426A10
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1HWNDFloat@@UEAA@XZ @ 0x18012F87C (--1HWNDFloat@@UEAA@XZ.c)
 */

HWNDFloat *__fastcall HWNDFloat::`vector deleting destructor'(HWNDFloat *this, char a2)
{
  HWNDFloat::~HWNDFloat(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
