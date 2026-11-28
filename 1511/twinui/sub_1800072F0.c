/*
 * XREFs of sub_1800072F0 @ 0x1800072F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 */

__int64 __fastcall sub_1800072F0(__int64 a1, _DWORD *a2)
{
  char v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D4648(a1 + 104, &v5);
  *a2 = *(unsigned __int8 *)(a1 + 568);
  sub_180141DD8(&v5);
  return 0LL;
}
