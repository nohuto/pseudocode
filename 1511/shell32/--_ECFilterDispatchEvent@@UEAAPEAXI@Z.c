/*
 * XREFs of ??_ECFilterDispatchEvent@@UEAAPEAXI@Z @ 0x18044D3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFilterDispatchEvent@@UEAA@XZ @ 0x18044D1C4 (--1CFilterDispatchEvent@@UEAA@XZ.c)
 */

CFilterDispatchEvent *__fastcall CFilterDispatchEvent::`vector deleting destructor'(
        CFilterDispatchEvent *this,
        char a2)
{
  CFilterDispatchEvent::~CFilterDispatchEvent(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
