/*
 * XREFs of sub_18054AC60 @ 0x18054AC60
 * Callers:
 *     sub_18054A7E4 @ 0x18054A7E4 (sub_18054A7E4.c)
 *     sub_18054A8C0 @ 0x18054A8C0 (sub_18054A8C0.c)
 * Callees:
 *     sub_1801325C0 @ 0x1801325C0 (sub_1801325C0.c)
 */

_BOOL8 __fastcall sub_18054AC60(_QWORD *a1, int a2)
{
  _DWORD *v3; // rax

  v3 = sub_1801325C0(24, a2);
  *a1 = v3;
  return v3 != 0LL;
}
