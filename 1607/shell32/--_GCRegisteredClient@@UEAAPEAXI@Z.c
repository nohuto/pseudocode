/*
 * XREFs of ??_GCRegisteredClient@@UEAAPEAXI@Z @ 0x1802E9BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800E497C (--1CCollapsingClient@@MEAA@XZ.c)
 */

LPVOID *__fastcall CRegisteredClient::`scalar deleting destructor'(LPVOID *this, char a2)
{
  *this = &CRegisteredClient::`vftable';
  CCollapsingClient::~CCollapsingClient(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
