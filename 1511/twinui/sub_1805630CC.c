/*
 * XREFs of sub_1805630CC @ 0x1805630CC
 * Callers:
 *     sub_180562F90 @ 0x180562F90 (sub_180562F90.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_1805630CC(__int64 a1, const WCHAR *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = DeleteFileW(a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)sub_1800B1F90();
  return v3;
}
