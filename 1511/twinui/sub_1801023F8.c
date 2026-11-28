/*
 * XREFs of sub_1801023F8 @ 0x1801023F8
 * Callers:
 *     sub_180102358 @ 0x180102358 (sub_180102358.c)
 * Callees:
 *     sub_1800CCC4C @ 0x1800CCC4C (sub_1800CCC4C.c)
 *     sub_1800CCE20 @ 0x1800CCE20 (sub_1800CCE20.c)
 *     unknown_libname_3 @ 0x1800CCE98 (unknown_libname_3.c)
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 *     sub_1803DC3D4 @ 0x1803DC3D4 (sub_1803DC3D4.c)
 */

_QWORD *__fastcall sub_1801023F8(unsigned __int64 *a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4, void **a5)
{
  __int64 v7; // r12
  __int64 v8; // r15
  char *v9; // rsi
  void *v10; // rbx
  __int64 v11; // r13
  __int64 v12; // rcx
  char *v13; // rcx
  unsigned __int64 v14; // rdx
  _QWORD *result; // rax
  __int64 v16; // rsi
  unsigned __int64 v17; // r13
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  _QWORD *v21; // rbx
  __int64 v22; // rsi
  unsigned __int64 v23; // r14
  __int64 v24; // r15
  char *v25; // r14
  char *v26; // rdx
  signed __int64 v27; // rsi
  void *v28; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v29; // [rsp+88h] [rbp+10h]
  char *v30; // [rsp+90h] [rbp+18h]

  v30 = (char *)a3;
  v29 = a2;
  v7 = (__int64)(a3 - *a1) >> 3;
  v8 = 0LL;
  if ( a4 )
  {
    v9 = (char *)a1[1];
    if ( (__int64)(a1[2] - (_QWORD)v9) >> 3 < a4 )
    {
      v16 = (__int64)&v9[-*a1] >> 3;
      if ( 0x1FFFFFFFFFFFFFFFLL - v16 < a4 )
        sub_18014B608("vector<T> too long");
      v17 = sub_1803DC3D4(a1, v16 + a4);
      v19 = (_QWORD *)unknown_libname_3(v18, v17);
      v21 = v19;
      v28 = v19;
      v22 = (__int64)&v30[-*a1] >> 3;
      try
      {
        sub_1800CCC4C(v20, (__int64)&v19[v22], a4, (__int64)a5);
        sub_1800CCE20(*a1, (unsigned __int64)v30, v21);
        sub_1800CCE20((unsigned __int64)v30, a1[1], &v21[v22 + a4]);
      }
      catch ( ... )
      {
        operator delete(v28);
        throw;
      }
      v23 = ((__int64)(a1[1] - *a1) >> 3) + a4;
      if ( *a1 )
        operator delete((void *)*a1);
      a1[2] = (unsigned __int64)&v21[v17];
      a1[1] = (unsigned __int64)&v21[v23];
      *a1 = (unsigned __int64)v21;
    }
    else
    {
      v10 = *a5;
      if ( (__int64)&v9[-a3] >> 3 >= a4 )
      {
        v24 = 8 * a4;
        v25 = &v9[-8 * a4];
        a1[1] = (unsigned __int64)sub_1800CCE20((unsigned __int64)v25, (unsigned __int64)v9, v9);
        v26 = v30;
        if ( v30 != v25 )
        {
          v27 = v9 - v25;
          do
          {
            v25 -= 8;
            *(_QWORD *)&v25[v27] = *(_QWORD *)v25;
            v26 = v30;
          }
          while ( v30 != v25 );
        }
        if ( v26 != &v26[v24] )
        {
          do
          {
            *(_QWORD *)v26 = v10;
            v26 += 8;
          }
          while ( v26 != &v30[v24] );
        }
      }
      else
      {
        v28 = *a5;
        v11 = 8 * a4;
        sub_1800CCE20(a3, (unsigned __int64)v9, (_QWORD *)(8 * a4 + a3));
        try
        {
          sub_1800CCC4C(v12, a1[1], a4 - ((__int64)(a1[1] - (_QWORD)v30) >> 3), (__int64)&v28);
        }
        catch ( ... )
        {
          throw;
        }
        a1[1] += v11;
        v13 = v30;
        v14 = (a1[1] - v11 - (unsigned __int64)v30 + 7) >> 3;
        if ( (unsigned __int64)v30 > a1[1] - v11 )
          v14 = 0LL;
        if ( v14 )
        {
          do
          {
            *(_QWORD *)v13 = v10;
            v13 += 8;
            ++v8;
          }
          while ( v8 != v14 );
        }
      }
    }
  }
  result = v29;
  *v29 = *a1 + 8 * v7;
  return result;
}
