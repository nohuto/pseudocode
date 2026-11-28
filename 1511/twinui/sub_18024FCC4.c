/*
 * XREFs of sub_18024FCC4 @ 0x18024FCC4
 * Callers:
 *     sub_180245A40 @ 0x180245A40 (sub_180245A40.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_18024EA0C @ 0x18024EA0C (sub_18024EA0C.c)
 *     sub_18024EA60 @ 0x18024EA60 (sub_18024EA60.c)
 *     sub_18024EB7C @ 0x18024EB7C (sub_18024EB7C.c)
 *     sub_18024EEF8 @ 0x18024EEF8 (sub_18024EEF8.c)
 *     sub_180250394 @ 0x180250394 (sub_180250394.c)
 *     sub_1802503D0 @ 0x1802503D0 (sub_1802503D0.c)
 */

__int64 __fastcall sub_18024FCC4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12[3]; // [rsp+28h] [rbp-58h] BYREF
  char v13; // [rsp+40h] [rbp-40h]
  __int64 v14[7]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v17; // [rsp+B0h] [rbp+30h] BYREF

  v17 = a3;
  v16 = a2;
  v11 = 0LL;
  v15 = a1;
  v6 = sub_18024EA0C(&v11, &v16, &v17, &v15);
  if ( v6 >= 0 )
  {
    memset(v12, 0, sizeof(v12));
    v13 = 0;
    v6 = sub_1800C58B0((__int64)v12, a4, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v6 >= 0 )
    {
      v6 = sub_180250394(a1);
      if ( v6 >= 0 )
      {
        sub_1802503D0(a1);
        v15 = a1;
        sub_180007414(&v15);
        v7 = sub_18024EB7C((__int64)v14, &v15, v12, &v11);
        v6 = sub_18024EA60(v9, v8, *(_DWORD *)(a1 + 40), v7);
        sub_18024EEF8(v14);
        sub_180008184(&v15);
      }
    }
    sub_1800C57DC((__int64)v12);
  }
  sub_180008184(&v11);
  return (unsigned int)v6;
}
