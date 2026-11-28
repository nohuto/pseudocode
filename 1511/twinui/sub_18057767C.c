/*
 * XREFs of sub_18057767C @ 0x18057767C
 * Callers:
 *     sub_180578E94 @ 0x180578E94 (sub_180578E94.c)
 *     sub_180579690 @ 0x180579690 (sub_180579690.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     sub_1800F8508 @ 0x1800F8508 (sub_1800F8508.c)
 *     sub_18026A138 @ 0x18026A138 (sub_18026A138.c)
 */

__int64 __fastcall sub_18057767C(__int64 a1, LARGE_INTEGER *a2, LARGE_INTEGER *a3, LARGE_INTEGER *a4)
{
  LARGE_INTEGER v8; // r12
  LARGE_INTEGER v9; // r13
  LARGE_INTEGER v10; // r15
  __int64 v11; // rcx
  ITEMIDLIST *v12; // r8
  int v13; // ebx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  LARGE_INTEGER v18; // [rsp+20h] [rbp-71h] BYREF
  __int64 v19; // [rsp+28h] [rbp-69h]
  __int64 v20; // [rsp+30h] [rbp-61h]
  LARGE_INTEGER v21; // [rsp+38h] [rbp-59h] BYREF
  __int64 v22; // [rsp+40h] [rbp-51h]
  __int64 v23; // [rsp+48h] [rbp-49h]
  LARGE_INTEGER v24; // [rsp+50h] [rbp-41h] BYREF
  __int64 v25; // [rsp+58h] [rbp-39h]
  __int64 v26; // [rsp+60h] [rbp-31h]
  __int128 v27; // [rsp+70h] [rbp-21h] BYREF
  int v28; // [rsp+80h] [rbp-11h]
  _QWORD v29[10]; // [rsp+90h] [rbp-1h] BYREF
  __int64 v30; // [rsp+F8h] [rbp+67h] BYREF
  __int64 v31; // [rsp+100h] [rbp+6Fh] BYREF

  if ( a3 )
    a3->QuadPart = 0LL;
  if ( a2 )
    a2->QuadPart = 0LL;
  if ( a4 )
    a4->QuadPart = 0LL;
  v21.QuadPart = 0LL;
  v8.QuadPart = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v9.QuadPart = 0LL;
  v18.QuadPart = 0LL;
  v10.QuadPart = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v24.QuadPart = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  memset(v29, 0, 24);
  v31 = 0LL;
  sub_1800CA7D0(&v31);
  v13 = sub_18026A138(v11, a1, v12, &v31);
  if ( v13 < 0 )
  {
    v13 = -2147023728;
  }
  else
  {
    sub_1800F83FC(&v30, v31);
    if ( a2 )
    {
      v28 = 2;
      v27 = xmmword_1806B3EF8;
      sub_1800C57DC((__int64)&v21);
      v22 = -1LL;
      v23 = -1LL;
      v14 = sub_1800F8508(&v30, &v27, &v21);
      v8 = v21;
      v13 = v14;
    }
    if ( v13 >= 0 )
    {
      if ( a3 )
      {
        v28 = 3;
        v27 = xmmword_1806B3EC8;
        sub_1800C57DC((__int64)&v18);
        v19 = -1LL;
        v20 = -1LL;
        v15 = sub_1800F8508(&v30, &v27, &v18);
        v9 = v18;
        v13 = v15;
      }
      if ( v13 >= 0 && a4 )
      {
        v28 = 6;
        v27 = xmmword_18063D178;
        sub_1800C57DC((__int64)&v24);
        v25 = -1LL;
        v26 = -1LL;
        v16 = sub_1800F8508(&v30, &v27, &v24);
        v10 = v24;
        v13 = v16;
      }
    }
    sub_1800F83B0(&v30);
  }
  if ( v13 >= 0 )
  {
    if ( a3 )
    {
      v18.QuadPart = 0LL;
      v20 = 0LL;
      v19 = 0LL;
      *a3 = v9;
    }
    if ( a2 )
    {
      v21.QuadPart = 0LL;
      v23 = 0LL;
      v22 = 0LL;
      *a2 = v8;
    }
    if ( a4 )
    {
      v24.QuadPart = 0LL;
      v26 = 0LL;
      v25 = 0LL;
      *a4 = v10;
    }
  }
  sub_1800CA7D0(&v31);
  sub_1800C57DC((__int64)v29);
  sub_1800C57DC((__int64)&v24);
  sub_1800C57DC((__int64)&v18);
  sub_1800C57DC((__int64)&v21);
  return (unsigned int)v13;
}
