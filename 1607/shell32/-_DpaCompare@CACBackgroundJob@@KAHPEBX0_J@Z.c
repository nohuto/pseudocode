/*
 * XREFs of ?_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z @ 0x18014B4F0
 * Callers:
 *     _DPA_MergeSort @ 0x1800D7E90 (_DPA_MergeSort.c)
 *     _DPA_MergeSort2 @ 0x1800D80D0 (_DPA_MergeSort2.c)
 * Callees:
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x18014B030 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 */

__int64 __fastcall CACBackgroundJob::_DpaCompare(CACString *p1, int *p2, LPARAM lParam)
{
  return CACString::_StrCmpLocaleW(
           p1,
           0x1001u,
           (const unsigned __int16 *)(*((_QWORD *)p1 + 2) + 2LL * *((int *)p1 + 2)),
           -1,
           (const unsigned __int16 *)(*((_QWORD *)p2 + 2) + 2LL * p2[2]),
           -1);
}
