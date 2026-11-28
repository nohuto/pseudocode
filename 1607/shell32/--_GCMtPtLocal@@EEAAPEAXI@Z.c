/*
 * XREFs of ??_GCMtPtLocal@@EEAAPEAXI@Z @ 0x1800ADD40
 * Callers:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AD268 (-Release@CMountPoint@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180078CE8 (-Release@CVolume@@QEAAKXZ.c)
 */

CMtPtLocal *__fastcall CMtPtLocal::`scalar deleting destructor'(CMtPtLocal *this, char a2)
{
  CVolume *v4; // rcx
  __int64 v5; // rax

  *(_QWORD *)this = &CMtPtLocal::`vftable';
  v4 = (CVolume *)*((_QWORD *)this + 72);
  if ( v4 )
    CVolume::Release(v4);
  v5 = Global_WindowsStorage_Untyped_MountPoint(v4);
  --*(_DWORD *)(v5 + 1456);
  *(_QWORD *)this = &CMountPoint::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
