/*
 * XREFs of ?GetCreatedTime@@YA?AU_FILETIME@@PEBVCCacheAppInfo@@PEBX@Z @ 0x180186128
 * Callers:
 *     ?GetCreatedTime@CCachedAppEntry@@UEBA?AU_FILETIME@@XZ @ 0x180186140 (-GetCreatedTime@CCachedAppEntry@@UEBA-AU_FILETIME@@XZ.c)
 * Callees:
 *     <none>
 */

struct _FILETIME __fastcall GetCreatedTime(const struct CCacheAppInfo *a1, const void *a2)
{
  return *(struct _FILETIME *)((char *)a1 + 28);
}
