/*
 * XREFs of ??_GCJobInfo@@UEAAPEAXI@Z @ 0x180481CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Destroy@CJobInfo@@QEAAXXZ @ 0x180482160 (-Destroy@CJobInfo@@QEAAXXZ.c)
 */

CJobInfo *__fastcall CJobInfo::`scalar deleting destructor'(CJobInfo *this, char a2)
{
  --g_cMCObjects;
  *(_QWORD *)this = &CJobInfo::`vftable';
  CJobInfo::Destroy(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
