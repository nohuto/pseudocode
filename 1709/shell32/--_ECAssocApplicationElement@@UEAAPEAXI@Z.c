/*
 * XREFs of ??_ECAssocApplicationElement@@UEAAPEAXI@Z @ 0x180011FA0
 * Callers:
 *     ?Release@CAssocShellElement@@UEAAKXZ @ 0x1800A4EA0 (-Release@CAssocShellElement@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAssocShellElement@@MEAA@XZ @ 0x1800A4DD0 (--1CAssocShellElement@@MEAA@XZ.c)
 */

CAssocApplicationElement *__fastcall CAssocApplicationElement::`vector deleting destructor'(
        CAssocApplicationElement *this,
        char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  v4 = (void *)*((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = 0LL;
  CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0LL;
  CoTaskMemFree(v5);
  CAssocShellElement::~CAssocShellElement(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
