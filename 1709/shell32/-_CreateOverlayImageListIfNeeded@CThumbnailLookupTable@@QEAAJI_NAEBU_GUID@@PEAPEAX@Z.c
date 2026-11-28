/*
 * XREFs of ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x1802523B4
 * Callers:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x1802510F4 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x1802517A8 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 * Callees:
 *     ?CalculateImageOverlaySideLengthForDPI@@YAHHH@Z @ 0x1802502E0 (-CalculateImageOverlaySideLengthForDPI@@YAHHH@Z.c)
 *     ?MapImageSizeToSHIL@@YAHH@Z @ 0x180251478 (-MapImageSizeToSHIL@@YAHH@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x180252128 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x180252450 (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_CreateOverlayImageListIfNeeded(
        CThumbnailLookupTable *this,
        int a2,
        char a3,
        const struct _GUID *a4,
        void **a5)
{
  int v8; // eax
  UINT DpiForSystem; // eax
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx

  *a5 = 0LL;
  v8 = MapImageSizeToSHIL(a2);
  if ( v8 == -1 )
  {
    DpiForSystem = GetDpiForSystem();
    v10 = CalculateImageOverlaySideLengthForDPI(a2, DpiForSystem);
    if ( v10 > *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v12, v11) + 48) )
      CThumbnailLookupTable::_CreatePerfectImageList(this, v10, v10, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, a5);
  }
  else if ( !a3 )
  {
    CThumbnailLookupTable::_CreateFixedImageList(
      (struct _GUID *)this,
      v8,
      1,
      &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
      a5);
  }
  return 0LL;
}
