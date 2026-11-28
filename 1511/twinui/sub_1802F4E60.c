/*
 * XREFs of sub_1802F4E60 @ 0x1802F4E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802EDDC0 @ 0x1802EDDC0 (sub_1802EDDC0.c)
 *     sub_1802F51C0 @ 0x1802F51C0 (sub_1802F51C0.c)
 */

__int64 __fastcall sub_1802F4E60(__int64 a1)
{
  int v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+38h] [rbp-10h]

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v2 = sub_1802EDDC0((__int64 *)(a1 + 72), (__int64)&v4);
  if ( v2 >= 0 )
    v2 = sub_1802F51C0(a1, v5, v4);
  sub_1801E312C((__int64)&v4);
  return (unsigned int)v2;
}
