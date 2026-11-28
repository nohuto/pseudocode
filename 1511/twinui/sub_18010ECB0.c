/*
 * XREFs of sub_18010ECB0 @ 0x18010ECB0
 * Callers:
 *     sub_180012270 @ 0x180012270 (sub_180012270.c)
 *     sub_18010EE98 @ 0x18010EE98 (sub_18010EE98.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_18011FEE0 @ 0x18011FEE0 (sub_18011FEE0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059A5EC @ 0x18059A5EC (sub_18059A5EC.c)
 */

__int64 __fastcall sub_18010ECB0(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  __int64 v5; // rbx
  int v7; // esi
  __int64 v8; // rdx
  __int128 *v9; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  unsigned __int64 v13; // r13
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 *v18; // rdx
  __int64 v19; // r8
  bool v20; // zf
  __int64 v21; // rdi
  __int64 v22; // [rsp+30h] [rbp-30h] BYREF
  __int128 v23; // [rsp+38h] [rbp-28h] BYREF
  __int128 v24; // [rsp+48h] [rbp-18h] BYREF

  v4 = a3;
  v5 = a2;
  v7 = -2147024809;
  if ( !(_DWORD)a3 )
  {
    v22 = a2;
    sub_180007414(&v22);
    v11 = 0LL;
    goto LABEL_14;
  }
  if ( (_DWORD)a3 != 1 )
  {
    if ( (unsigned int)(a3 - 2) <= 1 )
    {
      *(_QWORD *)&v24 = 0LL;
      v22 = 0LL;
      sub_1800CF278(&v22, a4);
      v7 = sub_18059A5EC(a1 + 12, &v22, v19, &v23);
      sub_1800CA7D0(&v22);
      sub_1800CA7D0((__int64 *)&v24);
      if ( v7 < 0 )
        return (unsigned int)v7;
      v20 = v4 == 3;
      v21 = v23;
      if ( !v20 )
        v21 = v23 + 1;
      v22 = v5;
      sub_180007414(&v22);
      v11 = v21;
    }
    else
    {
      if ( (_DWORD)a3 != 4 )
        return (unsigned int)v7;
      v12 = *(_QWORD *)a2;
      v23 = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(v12 + 48))(a2, 0LL, &v23);
      v13 = a1[13];
      v14 = 0LL;
      if ( !v13 )
      {
LABEL_21:
        v22 = v5;
        sub_180007414(&v22);
        v17 = a1[13];
        v7 = 0;
        if ( v17 != a1[15] || (v7 = sub_180005014(a1 + 12, v17 + 1, v16), v7 >= 0) )
        {
          v18 = (__int64 *)(a1[12] + 8 * a1[13]++);
          if ( v18 )
          {
            *v18 = 0LL;
            if ( v18 != &v22 )
            {
              *v18 = v5;
              v22 = 0LL;
            }
          }
        }
        goto LABEL_15;
      }
      while ( 1 )
      {
        v15 = a1[12];
        v24 = 0LL;
        (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)(v15 + 8 * v14) + 48LL))(
          *(_QWORD *)(v15 + 8 * v14),
          0LL,
          &v24);
        if ( SDWORD2(v23) <= (int)v24 )
          break;
        if ( ++v14 >= v13 )
          goto LABEL_21;
      }
      v22 = v5;
      sub_180007414(&v22);
      v11 = v14;
    }
LABEL_14:
    v7 = sub_18011FEE0(a1 + 12, &v22, v11);
LABEL_15:
    sub_1800CA7D0(&v22);
    return (unsigned int)v7;
  }
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v8 = a1[13];
  v7 = 0;
  if ( v8 != a1[15] || (v7 = sub_180005014(a1 + 12, v8 + 1, a3), v7 >= 0) )
  {
    v9 = (__int128 *)(a1[12] + 8 * a1[13]++);
    if ( v9 )
    {
      *(_QWORD *)v9 = 0LL;
      if ( v9 != &v24 )
      {
        *(_QWORD *)v9 = v5;
        v5 = 0LL;
      }
    }
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return (unsigned int)v7;
}
