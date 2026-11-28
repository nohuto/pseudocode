/*
 * XREFs of sub_18059D490 @ 0x18059D490
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     sub_1801DE600 @ 0x1801DE600 (sub_1801DE600.c)
 */

__int64 __fastcall sub_18059D490(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 48));
  sub_1800B1F58((HKEY *)(a1 + 40));
  sub_1800B1F58((HKEY *)(a1 + 32));
  sub_1801DE600(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
