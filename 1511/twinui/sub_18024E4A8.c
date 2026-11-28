/*
 * XREFs of sub_18024E4A8 @ 0x18024E4A8
 * Callers:
 *     sub_18024BCC4 @ 0x18024BCC4 (sub_18024BCC4.c)
 *     sub_18024C1EC @ 0x18024C1EC (sub_18024C1EC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180045F58 @ 0x180045F58 (sub_180045F58.c)
 *     sub_18024A994 @ 0x18024A994 (sub_18024A994.c)
 */

__int64 __fastcall sub_18024E4A8(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-10h] BYREF
  __int64 v8; // [rsp+28h] [rbp-8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+28h] BYREF
  __int64 v10; // [rsp+60h] [rbp+30h] BYREF

  v10 = a2;
  v4 = 0;
  sub_180007414(&v10);
  if ( *(_QWORD *)(a2 + 24) )
  {
    v9 = a1;
    sub_180007414(&v9);
    v7 = a1;
    sub_180007414(&v7);
    v8 = a2;
    sub_180007414(&v8);
    v4 = sub_18024A994(v5, &v7);
    sub_180045F58(&v7);
    sub_180008184(&v9);
  }
  sub_180008184(&v10);
  return v4;
}
