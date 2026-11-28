/*
 * XREFs of ?_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z @ 0x1800F9330
 * Callers:
 *     _DPA_MergeSort2 @ 0x1800BDB9C (_DPA_MergeSort2.c)
 *     _DPA_MergeThem @ 0x1800F9258 (_DPA_MergeThem.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACBackgroundJob::_DpaCompare(int *p1, int *p2, LPARAM lParam)
{
  const WCHAR *lpString2; // rbx
  const WCHAR *v4; // rdi
  LCID ThreadLocale; // eax
  int v6; // eax

  lpString2 = (const WCHAR *)(*((_QWORD *)p2 + 2) + 2LL * p2[2]);
  v4 = (const WCHAR *)(*((_QWORD *)p1 + 2) + 2LL * p1[2]);
  ThreadLocale = GetThreadLocale();
  v6 = CompareStringW(ThreadLocale, 0x1001u, v4, -1, lpString2, -1);
  if ( !v6 )
    v6 = CompareStringW(0x800u, 0x1001u, v4, -1, lpString2, -1);
  return (unsigned int)(v6 - 2);
}
