/*
 * XREFs of ?GetTimes@CFSItemResources@@UEAAJPEAU_FILETIME@@00@Z @ 0x180180640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSItemResources::GetTimes(
        CFSItemResources *this,
        struct _FILETIME *a2,
        struct _FILETIME *a3,
        struct _FILETIME *a4)
{
  *a2 = *(struct _FILETIME *)((char *)this + 72);
  *a3 = *(struct _FILETIME *)((char *)this + 80);
  *a4 = *(struct _FILETIME *)((char *)this + 88);
  return 0LL;
}
