/*
 * XREFs of sub_1802AD150 @ 0x1802AD150
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180539908 @ 0x180539908 (sub_180539908.c)
 *     sub_1805988FC @ 0x1805988FC (sub_1805988FC.c)
 */

__int64 __fastcall sub_1802AD150(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  if ( *(_QWORD *)(a1 + 24) )
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    sub_1800C57DC((__int64)&v5);
    v3 = *(_QWORD *)(a1 + 24);
    v6 = -1LL;
    v7 = -1LL;
    v2 = sub_180539908(v3, &v5);
    if ( v2 >= 0 )
      v2 = sub_1805988FC(0LL, v5);
    sub_1800C57DC((__int64)&v5);
  }
  else
  {
    return (unsigned int)-2147019873;
  }
  return (unsigned int)v2;
}
