/*
 * XREFs of ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x180254720
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x180253DA8 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1802549AC (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetImageList @ 0x180034010 (SHGetImageList.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z @ 0x180254530 (-_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z @ 0x180254844 (-_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z.c)
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z @ 0x1802548BC (-_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z.c)
 *     ?_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z @ 0x180254E20 (-_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_CreateFixedImageList(
        struct _GUID *this,
        int iImageList,
        char a3,
        const struct _GUID *a4,
        void **a5)
{
  int AggregateImageList; // ebx
  const struct _GUID *v9; // rdx
  CThumbnailLookupTable *v10; // rcx
  const struct _GUID *v11; // r9
  int MinimalImageList; // eax
  int ThumbnailHeight; // eax
  bool v15; // [rsp+20h] [rbp-50h]
  int v16; // [rsp+40h] [rbp-30h] BYREF
  struct IImageList *v17; // [rsp+48h] [rbp-28h] BYREF
  void *ppvObj; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v19[8]; // [rsp+58h] [rbp-18h] BYREF

  ppvObj = 0LL;
  *a5 = 0LL;
  AggregateImageList = SHGetImageList(iImageList, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
  if ( AggregateImageList >= 0 )
  {
    AggregateImageList = (*(__int64 (__fastcall **)(void *, int *, _BYTE *))(*(_QWORD *)ppvObj + 128LL))(
                           ppvObj,
                           &v16,
                           v19);
    if ( AggregateImageList >= 0 )
    {
      v17 = 0LL;
      if ( a3 )
      {
        MinimalImageList = CThumbnailLookupTable::_CreateMinimalImageList(v10, v9, v16, v11, (void **)&v17);
      }
      else
      {
        ThumbnailHeight = CThumbnailLookupTable::_GetThumbnailHeight((CThumbnailLookupTable *)this, v16);
        MinimalImageList = CThumbnailLookupTable::_CreateImageList(
                             (CThumbnailLookupTable *)this,
                             this + 5,
                             v16,
                             ThumbnailHeight,
                             v15,
                             &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                             (void **)&v17);
      }
      AggregateImageList = MinimalImageList;
      if ( MinimalImageList >= 0 )
        AggregateImageList = CThumbnailLookupTable::_CreateAggregateImageList(
                               (CThumbnailLookupTable *)this,
                               v16,
                               (struct IImageList *)ppvObj,
                               v17,
                               a4,
                               a5);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v17);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvObj);
  return (unsigned int)AggregateImageList;
}
