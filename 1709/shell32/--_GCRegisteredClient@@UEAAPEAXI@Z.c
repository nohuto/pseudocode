/*
 * XREFs of ??_GCRegisteredClient@@UEAAPEAXI@Z @ 0x18023D160
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x180034EF8 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CRegisteredClient *__fastcall CRegisteredClient::`scalar deleting destructor'(CRegisteredClient *this, char a2)
{
  *(_QWORD *)this = &CRegisteredClient::`vftable';
  CCollapsingClient::~CCollapsingClient(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
