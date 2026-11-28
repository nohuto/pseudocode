/*
 * XREFs of ??_ECSTARequiringThreadRefTaker@@UEAAPEAXI@Z @ 0x180283250
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x18002CE78 (--1CSTARequiringThreadRefTaker@@UEAA@XZ.c)
 */

CSTARequiringThreadRefTaker *__fastcall CSTARequiringThreadRefTaker::`vector deleting destructor'(
        CSTARequiringThreadRefTaker *this,
        char a2)
{
  CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
