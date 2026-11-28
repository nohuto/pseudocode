/*
 * XREFs of ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z @ 0x18000577C
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x18000645C (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 * Callees:
 *     ?_RemoveThumbnailCallbackFromAggregateIL@CThumbnailLookupTable@@AEAAJPEAUIImageList@@@Z @ 0x1800056A8 (-_RemoveThumbnailCallbackFromAggregateIL@CThumbnailLookupTable@@AEAAJPEAUIImageList@@@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x1800058EC (-_CreatePerfectImageList@CThumbnailLookupTable@@AEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetNextSnapUpSize@@YAHH@Z @ 0x180301ABC (-GetNextSnapUpSize@@YAHH@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_SnapOriginalImageList(
        CThumbnailLookupTable *this,
        struct IImageList *a2,
        int a3,
        int a4,
        struct IImageList **a5,
        bool *a6)
{
  int NextSnapUpSize; // ebx
  __int64 result; // rax
  int v11; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v12[4]; // [rsp+34h] [rbp-44h] BYREF

  NextSnapUpSize = a3;
  *a6 = 1;
  *a5 = 0LL;
  if ( a3 > *((_DWORD *)this + 14)
    && ((int (__fastcall *)(struct IImageList *, int *, _BYTE *))a2->lpVtbl->GetIconSize)(a2, &v11, v12) >= 0
    && NextSnapUpSize > v11 )
  {
    NextSnapUpSize = GetNextSnapUpSize(NextSnapUpSize);
    if ( NextSnapUpSize > v11 )
      *a6 = 0;
  }
  if ( !*a6 )
    return CThumbnailLookupTable::_CreatePerfectImageList(
             this,
             NextSnapUpSize,
             a4,
             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
             (void **)a5);
  result = CThumbnailLookupTable::_RemoveThumbnailCallbackFromAggregateIL(this, a2);
  if ( (int)result >= 0 )
    return ((__int64 (__fastcall *)(struct IImageList *, GUID *, struct IImageList **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
             a5);
  return result;
}
