/*
 * XREFs of sub_180145D54 @ 0x180145D54
 * Callers:
 *     sub_1800D8728 @ 0x1800D8728 (sub_1800D8728.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_180145D54(__int64 a1)
{
  BOOL result; // eax

  SetRectEmpty((LPRECT)a1);
  result = SetRectEmpty((LPRECT)(a1 + 24));
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 16) = 100;
  return result;
}
