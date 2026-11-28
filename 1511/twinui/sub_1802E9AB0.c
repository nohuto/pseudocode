/*
 * XREFs of sub_1802E9AB0 @ 0x1802E9AB0
 * Callers:
 *     sub_180163500 @ 0x180163500 (sub_180163500.c)
 * Callees:
 *     sub_1802F1C9C @ 0x1802F1C9C (sub_1802F1C9C.c)
 */

__int64 __fastcall sub_1802E9AB0(__int64 a1, int a2, int a3, __int64 a4)
{
  return sub_1802F1C9C(a2, a3, *(_QWORD *)(a1 + 24), *(_DWORD *)(a1 + 32), a4);
}
