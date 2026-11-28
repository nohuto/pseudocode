/*
 * XREFs of sub_18005F5A4 @ 0x18005F5A4
 * Callers:
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180029774 @ 0x180029774 (sub_180029774.c)
 *     sub_180029958 @ 0x180029958 (sub_180029958.c)
 *     sub_18005F6B8 @ 0x18005F6B8 (sub_18005F6B8.c)
 *     sub_1800FD908 @ 0x1800FD908 (sub_1800FD908.c)
 */

void __fastcall sub_18005F5A4(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbx
  int v6; // esi
  __int64 v7; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v8[3]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF

  v2 = a1[1];
  if ( v2 )
  {
    if ( *a1 )
    {
      v10 = a1[1];
      sub_180007414(&v10);
      v5 = *a1;
      v9 = v5;
      sub_180007414(&v9);
      v7 = v2;
      v6 = sub_18005F6B8(v5);
      sub_180007414(&v7);
      v8[0] = v5;
      sub_180007414(v8);
      v8[1] = *a2;
      sub_180029774(v6, (__int64)&v7);
      sub_180029958((__int64)&v7);
      sub_180008184(&v9);
      sub_1800FD908(&v10);
    }
  }
}
