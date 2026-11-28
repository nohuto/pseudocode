/*
 * XREFs of sub_18028BA7C @ 0x18028BA7C
 * Callers:
 *     sub_18028B97C @ 0x18028B97C (sub_18028B97C.c)
 * Callees:
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 *     sub_18028A920 @ 0x18028A920 (sub_18028A920.c)
 *     sub_18028BE84 @ 0x18028BE84 (sub_18028BE84.c)
 *     sub_18028BEB8 @ 0x18028BEB8 (sub_18028BEB8.c)
 */

_QWORD *__fastcall sub_18028BA7C(unsigned __int64 *a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4, void **a5)
{
  __int64 v7; // r13
  __int64 v8; // r15
  char *v9; // r14
  __int64 v10; // r14
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // r14
  __int64 v17; // r12
  unsigned __int64 v18; // rdi
  void *v19; // rbx
  __int64 v20; // r12
  __int64 v21; // rcx
  char *v22; // rcx
  unsigned __int64 v23; // rdx
  __int64 v24; // r15
  char *v25; // rdi
  char *v26; // rdx
  signed __int64 v27; // r14
  _QWORD *result; // rax
  void *v29; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v30; // [rsp+88h] [rbp+10h]
  char *v31; // [rsp+90h] [rbp+18h]

  v31 = (char *)a3;
  v30 = a2;
  v7 = (__int64)(a3 - *a1) >> 3;
  v8 = 0LL;
  if ( a4 )
  {
    v9 = (char *)a1[1];
    if ( (__int64)(a1[2] - (_QWORD)v9) >> 3 >= a4 )
    {
      v19 = *a5;
      if ( (__int64)&v9[-a3] >> 3 >= a4 )
      {
        v24 = 8 * a4;
        v25 = &v9[-8 * a4];
        a1[1] = (unsigned __int64)sub_18028A920((unsigned __int64)v25, (unsigned __int64)v9, v9);
        v26 = v31;
        if ( v31 != v25 )
        {
          v27 = v9 - v25;
          do
          {
            v25 -= 8;
            *(_QWORD *)&v25[v27] = *(_QWORD *)v25;
            v26 = v31;
          }
          while ( v31 != v25 );
        }
        if ( v26 != &v26[v24] )
        {
          do
          {
            *(_QWORD *)v26 = v19;
            v26 += 8;
          }
          while ( v26 != &v31[v24] );
        }
      }
      else
      {
        v29 = *a5;
        v20 = 8 * a4;
        sub_18028A920(a3, (unsigned __int64)v9, (_QWORD *)(8 * a4 + a3));
        try
        {
          sub_18028BE84(v21, a1[1], a4 - ((__int64)(a1[1] - (_QWORD)v31) >> 3), &v29);
        }
        catch ( ... )
        {
          throw;
        }
        a1[1] += v20;
        v22 = v31;
        v23 = (a1[1] - v20 - (unsigned __int64)v31 + 7) >> 3;
        if ( (unsigned __int64)v31 > a1[1] - v20 )
          v23 = 0LL;
        if ( v23 )
        {
          do
          {
            *(_QWORD *)v22 = v19;
            v22 += 8;
            ++v8;
          }
          while ( v8 != v23 );
        }
      }
    }
    else
    {
      v10 = (__int64)&v9[-*a1] >> 3;
      if ( 0x1FFFFFFFFFFFFFFFLL - v10 < a4 )
        sub_18014B608("vector<T> too long");
      v11 = (__int64)(a1[2] - *a1) >> 3;
      v12 = 0x1FFFFFFFFFFFFFFFLL - (v11 >> 1);
      if ( v12 >= v11 )
        v13 = (v11 >> 1) + v11;
      else
        v13 = 0LL;
      if ( v13 < v10 + a4 )
        v13 = v10 + a4;
      v14 = (_QWORD *)sub_18028BEB8(v12, v13);
      v16 = v14;
      v29 = v14;
      v17 = (__int64)&v31[-*a1] >> 3;
      try
      {
        sub_18028BE84(v15, &v14[v17], a4, a5);
        sub_18028A920(*a1, (unsigned __int64)v31, v16);
        sub_18028A920((unsigned __int64)v31, a1[1], &v16[v17 + a4]);
      }
      catch ( ... )
      {
        operator delete(v29);
        throw;
      }
      v18 = ((__int64)(a1[1] - *a1) >> 3) + a4;
      if ( *a1 )
        operator delete((void *)*a1);
      a1[2] = (unsigned __int64)&v16[v13];
      a1[1] = (unsigned __int64)&v16[v18];
      *a1 = (unsigned __int64)v16;
    }
  }
  result = v30;
  *v30 = *a1 + 8 * v7;
  return result;
}
