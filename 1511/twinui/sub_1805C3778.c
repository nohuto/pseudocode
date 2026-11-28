/*
 * XREFs of sub_1805C3778 @ 0x1805C3778
 * Callers:
 *     sub_1805C35A0 @ 0x1805C35A0 (sub_1805C35A0.c)
 *     sub_1805C42C8 @ 0x1805C42C8 (sub_1805C42C8.c)
 * Callees:
 *     sub_1801325C0 @ 0x1801325C0 (sub_1801325C0.c)
 */

_BOOL8 __fastcall sub_1805C3778(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = sub_1801325C0(4, 10);
  *a1 = v2;
  return v2 != 0LL;
}
