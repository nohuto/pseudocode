/*
 * XREFs of ??_GCCollapsingClient@@MEAAPEAXI@Z @ 0x1802E9B30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800E497C (--1CCollapsingClient@@MEAA@XZ.c)
 */

LPVOID *__fastcall CCollapsingClient::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CCollapsingClient::~CCollapsingClient(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
