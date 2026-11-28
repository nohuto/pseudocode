/*
 * XREFs of ?GetCreatedTime@CCachedAppEntry@@UEBA?AU_FILETIME@@XZ @ 0x180186140
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCreatedTime@@YA?AU_FILETIME@@PEBVCCacheAppInfo@@PEBX@Z @ 0x180186128 (-GetCreatedTime@@YA-AU_FILETIME@@PEBVCCacheAppInfo@@PEBX@Z.c)
 */

struct _FILETIME __fastcall CCachedAppEntry::GetCreatedTime(CCachedAppEntry *this, struct _FILETIME *a2)
{
  *a2 = GetCreatedTime(*((const struct CCacheAppInfo **)this + 21), *((const void **)this + 20));
  return (struct _FILETIME)a2;
}
