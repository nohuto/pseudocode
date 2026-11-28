/*
 * XREFs of ??_GCRegisteredClient@@UEAAPEAXI@Z @ 0x18023BBA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800594F0 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CRegisteredClient *__fastcall CRegisteredClient::`scalar deleting destructor'(CRegisteredClient *this, char a2)
{
  *(_QWORD *)this = &CRegisteredClient::`vftable';
  CCollapsingClient::~CCollapsingClient(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
