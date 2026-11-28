/*
 * XREFs of ??_GCRegisteredClient@@UEAAPEAXI@Z @ 0x180286930
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800FD120 (--1CCollapsingClient@@MEAA@XZ.c)
 */

CRegisteredClient *__fastcall CRegisteredClient::`scalar deleting destructor'(CRegisteredClient *this, char a2)
{
  *(_QWORD *)this = &CRegisteredClient::`vftable';
  CCollapsingClient::~CCollapsingClient(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
