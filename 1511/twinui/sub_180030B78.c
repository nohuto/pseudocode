/*
 * XREFs of sub_180030B78 @ 0x180030B78
 * Callers:
 *     sub_180030C98 @ 0x180030C98 (sub_180030C98.c)
 *     sub_180032E30 @ 0x180032E30 (sub_180032E30.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180030B78(__int64 a1)
{
  HWND v1; // rbx
  BOOL result; // eax

  v1 = *(HWND *)(a1 + 40);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 40) = 0LL;
    KillTimer(v1, 0x64uLL);
    return DestroyWindow(v1);
  }
  return result;
}
