/*
 * XREFs of sub_18057C298 @ 0x18057C298
 * Callers:
 *     sub_18057C540 @ 0x18057C540 (sub_18057C540.c)
 * Callees:
 *     sub_1801325C0 @ 0x1801325C0 (sub_1801325C0.c)
 */

_BOOL8 __fastcall sub_18057C298(_QWORD *a1, int a2)
{
  _DWORD *v3; // rax

  v3 = sub_1801325C0(24, a2);
  *a1 = v3;
  return v3 != 0LL;
}
