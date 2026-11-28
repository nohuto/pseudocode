/*
 * XREFs of sub_180450A2C @ 0x180450A2C
 * Callers:
 *     sub_18045A758 @ 0x18045A758 (sub_18045A758.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180450814 @ 0x180450814 (sub_180450814.c)
 */

__int64 __fastcall sub_180450A2C(__int64 *a1, __int64 *a2, __int64 a3, _DWORD *a4, int *a5, int *a6, __int64 *a7)
{
  sub_180008184(a1);
  return sub_180450814((volatile signed __int32 **)a1, a2, a3, a4, a5, a6, a7);
}
