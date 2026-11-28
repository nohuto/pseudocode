/*
 * XREFs of ?Release@CItemThumbnail@@UEAAKXZ @ 0x18028CBD0
 * Callers:
 *     ??1CImagePrefetchWorkItem@@EEAA@XZ @ 0x18028B434 (--1CImagePrefetchWorkItem@@EEAA@XZ.c)
 *     ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18028B75C (-CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CThumbnailLookupTable@@UEAAKXZ @ 0x1802516A0 (-Release@CThumbnailLookupTable@@UEAAKXZ.c)
 *     ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x18028E068 (-_ReleaseItems@CItemThumbnail@@AEAAXXZ.c)
 */

__int64 __fastcall CItemThumbnail::Release(CItemThumbnail *this)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rdx
  unsigned int v4; // r8d
  CThumbnailLookupTable *v5; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CItemThumbnail::`vftable';
    CItemThumbnail::_ReleaseItems(this);
    v5 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = 0LL;
    if ( v5 )
      CThumbnailLookupTable::Release(v5, v3, v4);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 9);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
