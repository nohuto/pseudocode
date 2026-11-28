/*
 * XREFs of sub_18057DF70 @ 0x18057DF70
 * Callers:
 *     sub_18057E200 @ 0x18057E200 (sub_18057E200.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802E8C44 @ 0x1802E8C44 (sub_1802E8C44.c)
 *     sub_18057DD6C @ 0x18057DD6C (sub_18057DD6C.c)
 *     sub_18057E6C4 @ 0x18057E6C4 (sub_18057E6C4.c)
 */

__int64 __fastcall sub_18057DF70(_QWORD *a1)
{
  __int64 v2; // r8
  HGDIOBJ v3; // rbx
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-10h] BYREF
  int v7; // [rsp+50h] [rbp+20h] BYREF
  LPVOID v8; // [rsp+58h] [rbp+28h] BYREF
  HGDIOBJ ho; // [rsp+60h] [rbp+30h] BYREF

  v8 = 0LL;
  sub_180008184((__int64 *)&v8);
  if ( (int)sub_1802E8C44((__int64 *)(a1[2] + 8LL), &stru_1805F5EB8, &v8) >= 0
    && (int)sub_18057E6C4(v8, *a1, &v7, &ho) >= 0 )
  {
    v3 = ho;
    v4 = a1[1];
    *((_QWORD *)&v6 + 1) = ho;
    LODWORD(v6) = v7;
    if ( (int)sub_18057DD6C(v4, &v6, v2) < 0 )
      DeleteObject(v3);
  }
  return sub_180008184((__int64 *)&v8);
}
