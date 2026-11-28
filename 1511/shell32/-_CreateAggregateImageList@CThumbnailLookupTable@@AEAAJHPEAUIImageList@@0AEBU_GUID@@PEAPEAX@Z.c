/*
 * XREFs of ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z @ 0x18029ED74
 * Callers:
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18029EF90 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x18029F2F8 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z @ 0x18029F0CC (-_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z.c)
 *     ?_ResetAggregateImageList@CThumbnailLookupTable@@AEAAJPEAUIAggregateImageList@@H@Z @ 0x18029F7E0 (-_ResetAggregateImageList@CThumbnailLookupTable@@AEAAJPEAUIAggregateImageList@@H@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_CreateAggregateImageList(
        CThumbnailLookupTable *this,
        int a2,
        struct IImageList *a3,
        struct IImageList *a4,
        const struct _GUID *a5,
        void **a6)
{
  int v8; // esi
  int ImageList; // ebx
  int *v11; // rcx
  int v12; // ebx
  CThumbnailLookupTable *v13; // rcx
  bool v15; // [rsp+20h] [rbp-78h]
  struct IAggregateImageList *v16; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v17[2]; // [rsp+48h] [rbp-50h] BYREF

  v8 = 0;
  *a6 = 0LL;
  v16 = 0LL;
  ImageList = CThumbnailLookupTable::_CreateImageList(
                this,
                &CLSID_AggregateImageList,
                a2,
                a2,
                v15,
                &GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
                (void **)&v16);
  if ( ImageList >= 0 )
  {
    v17[0] = a3;
    v17[1] = a4;
    ImageList = (*(__int64 (__fastcall **)(struct IAggregateImageList *, __int64, _QWORD *))(*(_QWORD *)v16 + 24LL))(
                  v16,
                  2LL,
                  v17);
    if ( ImageList >= 0 )
    {
      v11 = *(int **)(*((_QWORD *)this + 2) + 16LL);
      if ( v11 )
        v12 = *v11;
      else
        v12 = 0;
      if ( v12 > 0 )
      {
        do
        {
          if ( (*((_BYTE *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), v8) + 4) & 2) == 0 )
            CThumbnailLookupTable::_ResetAggregateImageList(v13, v16, v8);
          ++v8;
        }
        while ( v8 < v12 );
      }
      ImageList = (**(__int64 (__fastcall ***)(struct IAggregateImageList *, const struct _GUID *, void **))v16)(
                    v16,
                    a5,
                    a6);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
  return (unsigned int)ImageList;
}
