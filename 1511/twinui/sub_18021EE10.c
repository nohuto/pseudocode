/*
 * XREFs of sub_18021EE10 @ 0x18021EE10
 * Callers:
 *     sub_18021D910 @ 0x18021D910 (sub_18021D910.c)
 *     sub_18021D9B0 @ 0x18021D9B0 (sub_18021D9B0.c)
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 *     sub_1802211B4 @ 0x1802211B4 (sub_1802211B4.c)
 * Callees:
 *     sub_180219E4C @ 0x180219E4C (sub_180219E4C.c)
 *     sub_18021A794 @ 0x18021A794 (sub_18021A794.c)
 *     sub_180220894 @ 0x180220894 (sub_180220894.c)
 */

__int64 __fastcall sub_18021EE10(_DWORD *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1[119] )
  {
    a1[120] = 1;
  }
  else
  {
    v3 = sub_180220894();
    a1[2] = 1;
    v1 = v3;
    sub_180219E4C((__int64)a1);
    sub_18021A794((__int64)a1);
  }
  return v1;
}
