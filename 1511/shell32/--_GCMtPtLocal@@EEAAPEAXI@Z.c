/*
 * XREFs of ??_GCMtPtLocal@@EEAAPEAXI@Z @ 0x180149850
 * Callers:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x18014A8A0 (-Release@CVolume@@QEAAKXZ.c)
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
  *(_QWORD *)this = &CRegSupport::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
