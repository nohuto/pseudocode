/*
 * XREFs of ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18029EF90
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x18029E500 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18029F264 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     SHGetImageList @ 0x1800BE310 (SHGetImageList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z @ 0x18029ED74 (-_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z @ 0x18029F0CC (-_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z.c)
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z @ 0x18029F14C (-_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z.c)
 *     ?_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z @ 0x18029F63C (-_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_CreateFixedImageList(
        struct _GUID *this,
        int iImageList,
        char a3,
        const struct _GUID *a4,
        void **a5)
{
  int AggregateImageList; // ebx
  const struct _GUID *v8; // rdx
  CThumbnailLookupTable *v9; // rcx
  const struct _GUID *v10; // r9
  int MinimalImageList; // eax
  int ThumbnailHeight; // eax
  bool v14; // [rsp+20h] [rbp-50h]
  int v15; // [rsp+40h] [rbp-30h] BYREF
  void *ppvObj; // [rsp+48h] [rbp-28h] BYREF
  struct IImageList *v17; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v18[8]; // [rsp+58h] [rbp-18h] BYREF

  ppvObj = 0LL;
  *a5 = 0LL;
  AggregateImageList = SHGetImageList(iImageList, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
  if ( AggregateImageList >= 0 )
  {
    AggregateImageList = (*(__int64 (__fastcall **)(void *, int *, _BYTE *))(*(_QWORD *)ppvObj + 128LL))(
                           ppvObj,
                           &v15,
                           v18);
    if ( AggregateImageList >= 0 )
    {
      v17 = 0LL;
      if ( a3 )
      {
        MinimalImageList = CThumbnailLookupTable::_CreateMinimalImageList(v9, v8, v15, v10, (void **)&v17);
      }
      else
      {
        ThumbnailHeight = CThumbnailLookupTable::_GetThumbnailHeight((CThumbnailLookupTable *)this, v15);
        MinimalImageList = CThumbnailLookupTable::_CreateImageList(
                             (CThumbnailLookupTable *)this,
                             this + 5,
                             v15,
                             ThumbnailHeight,
                             v14,
                             &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                             (void **)&v17);
      }
      AggregateImageList = MinimalImageList;
      if ( MinimalImageList >= 0 )
        AggregateImageList = CThumbnailLookupTable::_CreateAggregateImageList(
                               (CThumbnailLookupTable *)this,
                               v15,
                               (struct IImageList *)ppvObj,
                               v17,
                               &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                               a5);
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v17);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvObj);
  return (unsigned int)AggregateImageList;
}
