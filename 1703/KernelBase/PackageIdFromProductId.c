/*
 * XREFs of PackageIdFromProductId @ 0x1800CA6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PackageIdFromProductId(
        ReservedForLocalUse *a1,
        const struct _GUID *a2,
        __int64 a3,
        unsigned int *a4,
        unsigned __int16 *a5)
{
  if ( a1 && a2 && a4 && (!*a4 || a5) )
    return ReservedForLocalUse::FormatPackageId(a1, a2, a4, a5);
  else
    return 87LL;
}
