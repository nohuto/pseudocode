/*
 * XREFs of sub_18021D9B0 @ 0x18021D9B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021D2E8 @ 0x18021D2E8 (sub_18021D2E8.c)
 *     sub_18021D870 @ 0x18021D870 (sub_18021D870.c)
 *     sub_18021EE10 @ 0x18021EE10 (sub_18021EE10.c)
 */

__int64 __fastcall sub_18021D9B0(_DWORD *a1, unsigned __int8 a2)
{
  bool v3; // zf
  int v6; // [rsp+38h] [rbp+10h] BYREF

  a1[119] = 0;
  v3 = a1[83] == 0;
  a1[35] = a2;
  if ( v3 || a1[120] )
    sub_18021D870((__int64)a1);
  else
    sub_18021EE10(a1, 0LL);
  v6 = 0;
  sub_18021D2E8(&v6);
  return sub_180219E00((__int64)a1, a2);
}
