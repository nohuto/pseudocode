/*
 * XREFs of ?_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z @ 0x180252A58
 * Callers:
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x18025266C (-_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x180250BF0 (-GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ResetAggregateImageList@CThumbnailLookupTable@@AEAAJPEAUIAggregateImageList@@H@Z @ 0x180252998 (-_ResetAggregateImageList@CThumbnailLookupTable@@AEAAJPEAUIAggregateImageList@@H@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_ResetImage(
        CThumbnailLookupTable *this,
        struct _tltnode *a2,
        unsigned int a3)
{
  int AggregatedImageList; // ebx
  __int64 v5; // rdi
  CThumbnailLookupTable *v8; // rcx
  struct IAggregateImageList *v10; // [rsp+20h] [rbp-38h] BYREF

  AggregatedImageList = 0;
  v5 = 0LL;
  do
  {
    if ( (unsigned int)v5 >= *((_DWORD *)this + 8) )
      break;
    v10 = 0LL;
    AggregatedImageList = CThumbnailLookupTable::GetAggregatedImageList(
                            this,
                            v5,
                            &GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
                            (void **)&v10);
    if ( AggregatedImageList >= 0 )
      AggregatedImageList = CThumbnailLookupTable::_ResetAggregateImageList(v8, v10, a3);
    *((_BYTE *)a2 + v5 + 96) = 0;
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
    v5 = (unsigned int)(v5 + 1);
  }
  while ( AggregatedImageList >= 0 );
  return (unsigned int)AggregatedImageList;
}
