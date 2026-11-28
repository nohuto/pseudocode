/*
 * XREFs of sub_180130650 @ 0x180130650
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 */

__int64 __fastcall sub_180130650(__int64 a1, __int64 a2)
{
  if ( !a2 && *(_QWORD *)(a1 + 8) )
  {
    DestroyWindow(*(HWND *)(a1 + 40));
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  sub_1800B2868((__int64 *)(a1 + 8), a2);
  return 0LL;
}
