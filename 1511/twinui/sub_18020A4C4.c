/*
 * XREFs of sub_18020A4C4 @ 0x18020A4C4
 * Callers:
 *     sub_18020E7F8 @ 0x18020E7F8 (sub_18020E7F8.c)
 *     unknown_libname_189 @ 0x18020FEFD (unknown_libname_189.c)
 *     sub_180210844 @ 0x180210844 (sub_180210844.c)
 *     sub_1802BFA22 @ 0x1802BFA22 (sub_1802BFA22.c)
 *     sub_1802C39D8 @ 0x1802C39D8 (sub_1802C39D8.c)
 *     unknown_libname_300 @ 0x1802C540D (unknown_libname_300.c)
 *     sub_1802C69B4 @ 0x1802C69B4 (sub_1802C69B4.c)
 *     sub_180413392 @ 0x180413392 (sub_180413392.c)
 *     sub_180413492 @ 0x180413492 (sub_180413492.c)
 *     sub_180413592 @ 0x180413592 (sub_180413592.c)
 *     unknown_libname_393 @ 0x18041B49F (unknown_libname_393.c)
 *     unknown_libname_394 @ 0x18041B663 (unknown_libname_394.c)
 *     sub_18041B890 @ 0x18041B890 (sub_18041B890.c)
 *     unknown_libname_395 @ 0x18041BA53 (unknown_libname_395.c)
 *     sub_18041DEDB @ 0x18041DEDB (sub_18041DEDB.c)
 *     sub_18041E07B @ 0x18041E07B (sub_18041E07B.c)
 *     sub_18041E21B @ 0x18041E21B (sub_18041E21B.c)
 *     unknown_libname_401 @ 0x18041F885 (unknown_libname_401.c)
 *     unknown_libname_402 @ 0x18041FA15 (unknown_libname_402.c)
 *     sub_18041FC64 @ 0x18041FC64 (sub_18041FC64.c)
 *     unknown_libname_403 @ 0x18041FDF5 (unknown_libname_403.c)
 *     sub_18047B242 @ 0x18047B242 (sub_18047B242.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18020A4C4(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    if ( *(_DWORD *)v2 == 1 )
      *(_DWORD *)(v2 + 8) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v2 + 8));
    *a1 = 0LL;
  }
}
