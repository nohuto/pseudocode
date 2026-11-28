/*
 * XREFs of ?GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z @ 0x180004D00
 * Callers:
 *     ?_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z @ 0x180334380 (-_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CreateInstance@CImagePrefetchWorkItem@@SAJAEBUIMAGE_PREFETCH_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x180003124 (-CreateInstance@CImagePrefetchWorkItem@@SAJAEBUIMAGE_PREFETCH_PARAMS@@PEAPEAUIFrameWorkItem@@@Z.c)
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x180004970 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 *     ?GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180005CAC (-GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CItemThumbnail::GetPrefetchTask(
        CItemThumbnail *this,
        int a2,
        int a3,
        struct IItemThumbnailCallback *a4,
        struct IFrameWorkItem **a5)
{
  int v7; // r14d
  int GangedImageList; // edi
  CThumbnailLookupTable *v10; // rcx
  __int128 v11; // xmm0
  int v13; // [rsp+30h] [rbp-61h] BYREF
  unsigned __int64 v14; // [rsp+34h] [rbp-5Dh]
  int v15; // [rsp+3Ch] [rbp-55h]
  __int64 v16; // [rsp+40h] [rbp-51h]
  __int64 v17; // [rsp+48h] [rbp-49h]
  __int128 v18; // [rsp+50h] [rbp-41h]
  void *v19; // [rsp+60h] [rbp-31h]
  int v20; // [rsp+68h] [rbp-29h]
  __int64 v21; // [rsp+70h] [rbp-21h]
  __int64 v22; // [rsp+78h] [rbp-19h]
  char *v23; // [rsp+80h] [rbp-11h]
  CItemThumbnail *v24; // [rsp+88h] [rbp-9h]
  struct IItemThumbnailCallback *v25; // [rsp+90h] [rbp-1h]
  void *v26; // [rsp+A0h] [rbp+Fh] BYREF

  v7 = a2;
  GangedImageList = -2147467259;
  *a5 = 0LL;
  if ( a2 <= 0 || a3 <= 0 )
  {
    return (unsigned int)-2147024809;
  }
  else if ( *((_QWORD *)this + 8) )
  {
    if ( *((_DWORD *)this + 12) > 2u || a2 == a3 && *((_DWORD *)this + 13) == a3 )
      goto LABEL_5;
    if ( *((_DWORD *)this + 13) == a2 )
      a2 = a3;
    GangedImageList = CItemThumbnail::_Resize((CThumbnailLookupTable **)this, a2, a3);
    if ( GangedImageList >= 0 )
    {
LABEL_5:
      v10 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
      v26 = 0LL;
      GangedImageList = CThumbnailLookupTable::GetGangedImageList(v10, &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8, &v26);
      if ( GangedImageList >= 0 )
      {
        ++*((_DWORD *)this + 9);
        v11 = *((_OWORD *)this + 6);
        v13 = *((_DWORD *)this + 9);
        v14 = __PAIR64__(a3, v7);
        v15 = *((_DWORD *)this + 14);
        v16 = *((_QWORD *)this + 5);
        v17 = *((_QWORD *)this + 11);
        v19 = v26;
        v20 = *((_DWORD *)this + 12);
        v21 = *((_QWORD *)this + 2);
        v22 = *((_QWORD *)this + 8);
        v23 = (char *)this + 80;
        v18 = v11;
        v24 = this;
        v25 = a4;
        GangedImageList = CImagePrefetchWorkItem::CreateInstance((const struct IMAGE_PREFETCH_PARAMS *)&v13, a5);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v26);
    }
  }
  return (unsigned int)GangedImageList;
}
