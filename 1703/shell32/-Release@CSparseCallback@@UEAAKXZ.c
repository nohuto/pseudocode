/*
 * XREFs of ?Release@CSparseCallback@@UEAAKXZ @ 0x1800349C0
 * Callers:
 *     ?ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z @ 0x180032D38 (-ICSparseCallback_CreateInstance@@YAJPEAVCIconCache@@PEAUIImageList2@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x180032E30 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?Release@CSparseCallback@@W7EAAKXZ @ 0x180114420 (-Release@CSparseCallback@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180199CC0 (-Release@CIconCache@@UEAAKXZ.c)
 */

__int64 __fastcall CSparseCallback::Release(CSparseCallback *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
    *((_QWORD *)this + 1) = &CSparseCallback::`vftable'{for `IPersistStream'};
    CIconCache::Release(*((CIconCache **)this + 3));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
