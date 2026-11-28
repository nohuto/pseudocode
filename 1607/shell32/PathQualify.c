/*
 * XREFs of PathQualify @ 0x1802B4FD0
 * Callers:
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x1804B5AE8 (-GetGroupPath@@YAJPEBGPEAGKH@Z.c)
 *     ?_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z @ 0x1804B6B88 (-_DDE_SaveLink@@YAJPEAU_DDECONV@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall PathQualify(PWSTR psz)
{
  __int64 v1; // rdx

  PathQualifyDef((char *)psz, v1, 0LL, 0);
}
