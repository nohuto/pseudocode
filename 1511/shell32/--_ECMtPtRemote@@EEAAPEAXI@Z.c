/*
 * XREFs of ??_ECMtPtRemote@@EEAAPEAXI@Z @ 0x180463CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CShare@@QEAAKXZ @ 0x180464498 (-Release@CShare@@QEAAKXZ.c)
 */

CMtPtRemote *__fastcall CMtPtRemote::`vector deleting destructor'(CMtPtRemote *this, char a2)
{
  CShare *v4; // rcx
  __int64 v5; // rax

  *(_QWORD *)this = &CMtPtRemote::`vftable';
  v4 = (CShare *)*((_QWORD *)this + 72);
  if ( v4 )
    CShare::Release(v4);
  v5 = Global_WindowsStorage_Untyped_MountPoint(v4);
  --*(_DWORD *)(v5 + 1460);
  *(_QWORD *)this = &CRegSupport::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
