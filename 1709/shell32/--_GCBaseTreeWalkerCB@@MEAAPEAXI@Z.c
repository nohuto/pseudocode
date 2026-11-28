/*
 * XREFs of ??_GCBaseTreeWalkerCB@@MEAAPEAXI@Z @ 0x1803F66E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CBaseTreeWalkerCB *__fastcall CBaseTreeWalkerCB::`scalar deleting destructor'(CBaseTreeWalkerCB *this, char a2)
{
  *(_QWORD *)this = &CBaseTreeWalkerCB::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
