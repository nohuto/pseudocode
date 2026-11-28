/*
 * XREFs of sub_1805222B0 @ 0x1805222B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CEB70 @ 0x1800CEB70 (sub_1800CEB70.c)
 */

BOOL __fastcall sub_1805222B0(__int64 a1)
{
  BOOL result; // eax

  DestroyInteractionContext(*(_QWORD *)(a1 + 40));
  *(_QWORD *)(a1 + 40) = 0LL;
  sub_1800CEB70(a1, 0);
  result = DestroyWindow(*(HWND *)(a1 + 24));
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
