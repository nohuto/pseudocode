/*
 * XREFs of ?Release@CMountedVolume@@UEAAKXZ @ 0x18030D390
 * Callers:
 *     ?Release@CMountedVolume@@W7EAAKXZ @ 0x180179F90 (-Release@CMountedVolume@@W7EAAKXZ.c)
 *     CMountedVolume_CreateInstance @ 0x18030D3D0 (CMountedVolume_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CMountedVolume::Release(CMountedVolume *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CMountedVolume::`vftable'{for `IMountedVolume'};
    *((_QWORD *)this + 1) = &CMountedVolume::`vftable'{for `IDataObject'};
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
