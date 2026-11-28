/*
 * XREFs of sub_18024B5DC @ 0x18024B5DC
 * Callers:
 *     sub_18024D2B4 @ 0x18024D2B4 (sub_18024D2B4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18024A2AC @ 0x18024A2AC (sub_18024A2AC.c)
 *     sub_18024A624 @ 0x18024A624 (sub_18024A624.c)
 *     sub_18024AA24 @ 0x18024AA24 (sub_18024AA24.c)
 *     sub_18024B880 @ 0x18024B880 (sub_18024B880.c)
 */

__int64 __fastcall sub_18024B5DC(RTL_SRWLOCK *a1, __int64 a2, const CHAR *a3, int a4)
{
  int v7; // edi
  RTL_SRWLOCK *v8; // rsi
  __int64 v9; // rdx
  bool v10; // bl
  _QWORD *v11; // rbx
  __int64 v12; // rdi
  void *v13; // rcx
  __int64 v14; // rdx
  _QWORD *v16; // [rsp+20h] [rbp-40h] BYREF
  _QWORD *v17; // [rsp+28h] [rbp-38h] BYREF
  unsigned __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  RTL_SRWLOCK *v19; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h]
  __int64 v22; // [rsp+50h] [rbp-10h]
  __int64 v23; // [rsp+88h] [rbp+28h] BYREF

  v23 = a2;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  sub_1800C57DC((__int64)&v20);
  v21 = -1LL;
  v22 = -1LL;
  v7 = sub_18024B880(a4, a3);
  if ( v7 >= 0 )
  {
    v16 = 0LL;
    v7 = sub_18024A624((__int64 *)&v16, (__int64)&v23);
    if ( v7 >= 0 )
    {
      sub_1800D466C(a1 + 21, &v19);
      v18 = 0LL;
      v17 = v16;
      sub_180007414(&v17);
      v8 = a1 + 42;
      v10 = (unsigned int)sub_18024A2AC(v8, v9, (__int64)&v17, &v18) == -2147319765;
      sub_180008184((__int64 *)&v17);
      if ( v10 )
      {
        v11 = v16;
        v12 = v20;
        v20 = 0LL;
        v22 = 0LL;
        v13 = (void *)v16[5];
        v21 = 0LL;
        if ( v13 )
          CoTaskMemFree(v13);
        v11[5] = v12;
        v11[7] = -1LL;
        v11[6] = -1LL;
        v17 = v16;
        sub_180007414(&v17);
        sub_18024A2AC(v8, v14, (__int64)&v17, &v18);
        v7 = sub_18024AA24(v8, &v17, v18);
        sub_180008184((__int64 *)&v17);
      }
      sub_180133920(&v19);
    }
    sub_180008184((__int64 *)&v16);
  }
  sub_1800C57DC((__int64)&v20);
  return (unsigned int)v7;
}
