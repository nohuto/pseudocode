/*
 * XREFs of WPP_SF_DSD @ 0x1803DE5AC
 * Callers:
 *     ?ThumbnailDataReady@CConflictInterrupt@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x1803DB330 (-ThumbnailDataReady@CConflictInterrupt@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z @ 0x1803DC574 (-_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLIC.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_DSD(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, _WORD *a5)
{
  __int64 v6; // rcx
  int v8; // [rsp+60h] [rbp-18h] BYREF

  v8 = a4;
  if ( a5 && *a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
  }
  return EtwTraceMessage(a1, 43LL, &WPP_d8e34ffbf36d1f42a2b41dae33f2e2f4_Traceguids, a2, &v8);
}
