/*
 * XREFs of ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x18029F2F8
 * Callers:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x18029DD9C (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x18029E500 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18029F264 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z @ 0x18029F9B0 (-_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800BDE2C (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z @ 0x18029ED74 (-_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z @ 0x18029F0CC (-_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z.c)
 *     ?_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z @ 0x18029F63C (-_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_CreatePerfectImageList(
        CThumbnailLookupTable *this,
        unsigned int a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  int *v8; // rcx
  int v9; // edx
  int PerfectIconList; // ebx
  unsigned int ThumbnailHeight; // eax
  bool v13; // [rsp+20h] [rbp-78h]
  struct IImageList *v14; // [rsp+40h] [rbp-58h] BYREF
  struct IImageList *v15; // [rsp+48h] [rbp-50h] BYREF

  v15 = 0LL;
  *a5 = 0LL;
  v8 = *(int **)(*((_QWORD *)this + 2) + 16LL);
  if ( v8 )
    v9 = *v8;
  else
    v9 = 0;
  PerfectIconList = CreatePerfectIconList(
                      a3,
                      v9,
                      *((_DWORD *)this + 15),
                      *((_DWORD *)this + 16),
                      &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                      (void **)&v15);
  if ( PerfectIconList >= 0 )
  {
    v14 = 0LL;
    ThumbnailHeight = CThumbnailLookupTable::_GetThumbnailHeight(this, a2);
    PerfectIconList = CThumbnailLookupTable::_CreateImageList(
                        this,
                        (const struct _GUID *)this + 5,
                        a2,
                        ThumbnailHeight,
                        v13,
                        &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                        (void **)&v14);
    if ( PerfectIconList >= 0 )
      PerfectIconList = CThumbnailLookupTable::_CreateAggregateImageList(this, a2, v15, v14, a4, a5);
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v14);
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v15);
  return (unsigned int)PerfectIconList;
}
