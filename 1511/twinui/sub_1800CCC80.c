/*
 * XREFs of sub_1800CCC80 @ 0x1800CCC80
 * Callers:
 *     sub_1800CCBB8 @ 0x1800CCBB8 (sub_1800CCBB8.c)
 * Callees:
 *     sub_1800CCC4C @ 0x1800CCC4C (sub_1800CCC4C.c)
 *     sub_1800CCE20 @ 0x1800CCE20 (sub_1800CCE20.c)
 *     unknown_libname_3 @ 0x1800CCE98 (unknown_libname_3.c)
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 */

_QWORD *__fastcall sub_1800CCC80(_QWORD *a1, _QWORD *a2, _QWORD *a3, unsigned __int64 a4, void **a5)
{
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 v9; // r14
  void *v10; // rbx
  __int64 v11; // r12
  __int64 v12; // rcx
  _QWORD *v13; // rcx
  unsigned __int64 v14; // rdx
  _QWORD *result; // rax
  __int64 v16; // r14
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  char *v20; // rax
  __int64 v21; // rcx
  char *v22; // r14
  __int64 v23; // r12
  unsigned __int64 v24; // rdi
  __int64 v25; // r15
  _QWORD *v26; // rdi
  _QWORD *v27; // rdx
  __int64 v28; // r14
  void *v29; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v30; // [rsp+88h] [rbp+10h]
  _QWORD *v31; // [rsp+90h] [rbp+18h]

  v31 = a3;
  v30 = a2;
  v7 = ((__int64)a3 - *a1) >> 3;
  v8 = 0LL;
  if ( a4 )
  {
    v9 = a1[1];
    if ( (a1[2] - v9) >> 3 < a4 )
    {
      v16 = (v9 - *a1) >> 3;
      if ( 0x1FFFFFFFFFFFFFFFLL - v16 < a4 )
        sub_18014B608("vector<T> too long");
      v17 = (__int64)(a1[2] - *a1) >> 3;
      v18 = 0x1FFFFFFFFFFFFFFFLL - (v17 >> 1);
      if ( v18 >= v17 )
        v19 = (v17 >> 1) + v17;
      else
        v19 = 0LL;
      if ( v19 < v16 + a4 )
        v19 = v16 + a4;
      v20 = (char *)unknown_libname_3(v18, v19);
      v22 = v20;
      v29 = v20;
      v23 = ((__int64)v31 - *a1) >> 3;
      try
      {
        sub_1800CCC4C(v21, (__int64)&v20[8 * v23], a4, (__int64)a5);
        sub_1800CCE20(*a1, v31, v22);
        sub_1800CCE20(v31, a1[1], &v22[8 * v23 + 8 * a4]);
      }
      catch ( ... )
      {
        operator delete(v29);
        throw;
      }
      v24 = ((__int64)(a1[1] - *a1) >> 3) + a4;
      if ( *a1 )
        operator delete((void *)*a1);
      a1[2] = &v22[8 * v19];
      a1[1] = &v22[8 * v24];
      *a1 = v22;
    }
    else
    {
      v10 = *a5;
      if ( (v9 - (__int64)a3) >> 3 >= a4 )
      {
        v25 = a4;
        v26 = (_QWORD *)(v9 - 8 * a4);
        a1[1] = sub_1800CCE20(v26, v9, v9);
        v27 = v31;
        if ( v31 != v26 )
        {
          v28 = v9 - (_QWORD)v26;
          do
          {
            --v26;
            *(_QWORD *)((char *)v26 + v28) = *v26;
            v27 = v31;
          }
          while ( v31 != v26 );
        }
        if ( v27 != &v27[v25] )
        {
          do
            *v27++ = v10;
          while ( v27 != &v31[v25] );
        }
      }
      else
      {
        v29 = *a5;
        v11 = 8 * a4;
        sub_1800CCE20(a3, v9, &a3[a4]);
        try
        {
          sub_1800CCC4C(v12, a1[1], a4 - ((__int64)(a1[1] - (_QWORD)v31) >> 3), (__int64)&v29);
        }
        catch ( ... )
        {
          throw;
        }
        a1[1] += v11;
        v13 = v31;
        v14 = (unsigned __int64)(a1[1] - v11 - (_QWORD)v31 + 7) >> 3;
        if ( (unsigned __int64)v31 > a1[1] - v11 )
          v14 = 0LL;
        if ( v14 )
        {
          do
          {
            *v13++ = v10;
            ++v8;
          }
          while ( v8 != v14 );
        }
      }
    }
  }
  result = v30;
  *v30 = *a1 + 8 * v7;
  return result;
}
