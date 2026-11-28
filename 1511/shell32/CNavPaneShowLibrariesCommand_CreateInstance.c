/*
 * XREFs of CNavPaneShowLibrariesCommand_CreateInstance @ 0x1802DCCD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNavPaneShowLibrariesCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  if ( a1 )
    return 2147746064LL;
  else
    return sub_1802DA880((__int64)ShouldNavPaneShowLibraries, (__int64)SetNavPaneShowLibraries, a2, a3);
}
