/*
 * XREFs of ?Release@CItemThumbnail@@UEAAKXZ @ 0x180003FE0
 * Callers:
 *     ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x180001814 (-CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CImagePrefetchWorkItem@@EEAA@XZ @ 0x180003F48 (--1CImagePrefetchWorkItem@@EEAA@XZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x180004740 (-_ReleaseItems@CItemThumbnail@@AEAAXXZ.c)
 *     ?Release@CThumbnailLookupTable@@UEAAKXZ @ 0x180006E80 (-Release@CThumbnailLookupTable@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CItemThumbnail::Release(CItemThumbnail *this)
{
  unsigned __int32 v2; // edi
  CThumbnailLookupTable *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CItemThumbnail::`vftable';
    CItemThumbnail::_ReleaseItems(this);
    v4 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = 0LL;
    if ( v4 )
      CThumbnailLookupTable::Release(v4);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 9);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
