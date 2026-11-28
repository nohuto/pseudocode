/*
 * XREFs of _Stoflt @ 0x18011E060
 * Callers:
 *     _Stofx @ 0x18011CE6C (_Stofx.c)
 *     _Stodx @ 0x18011D0A4 (_Stodx.c)
 *     _Stoldx @ 0x18011D2D4 (_Stoldx.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall Stoflt(const char *s0, const char *s, char **endptr, int *lo, int maxsig)
{
  unsigned int v5; // r13d
  const char *v7; // rbx
  __int64 v8; // rbp
  int v9; // r15d
  int v10; // edi
  __int64 v11; // r14
  struct lconv *v12; // rax
  const char *v13; // rdx
  char *v14; // rbx
  __int64 v15; // r14
  __int64 v16; // rax
  bool v17; // zf
  signed int v18; // r10d
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  char *v22; // r12
  char v23; // bp
  int v24; // r14d
  int v25; // edi
  int v26; // eax
  __int64 result; // rax
  char *v28; // rcx
  const char *v30; // [rsp+28h] [rbp-80h]
  char buf[48]; // [rsp+30h] [rbp-78h] BYREF

  v5 = 0;
  v7 = s;
  v30 = s0;
  v8 = (unsigned int)(9 * maxsig);
  if ( (int)v8 > 45 )
    v8 = 45LL;
  *lo = 0;
  lo[1] = 0;
  v9 = 0;
  if ( *s == 48 )
  {
    v9 = 1;
    do
      ++v7;
    while ( *v7 == 48 );
  }
  v10 = 0;
  if ( isdigit(*(unsigned __int8 *)v7) )
  {
    v11 = 0LL;
    v9 = 1;
    do
    {
      if ( v11 > (int)v8 )
      {
        ++*lo;
      }
      else
      {
        ++v10;
        buf[v11++] = *v7 - 48;
      }
      ++v7;
    }
    while ( isdigit(*(unsigned __int8 *)v7) );
  }
  v12 = localeconv();
  v13 = v7 + 1;
  if ( *v7 != *v12->decimal_point )
    v13 = v7;
  v14 = (char *)v13;
  if ( !v10 && *v13 == 48 )
  {
    v9 = 1;
    do
    {
      --*lo;
      ++v14;
    }
    while ( *v14 == 48 );
  }
  if ( isdigit((unsigned __int8)*v14) )
  {
    v15 = v10;
    v9 = 1;
    do
    {
      if ( v15 <= (int)v8 )
      {
        ++v10;
        buf[v15++] = *v14 - 48;
        --*lo;
      }
      ++v14;
    }
    while ( isdigit((unsigned __int8)*v14) );
  }
  if ( (int)v8 < v10 )
  {
    if ( buf[v8] >= 5 )
      ++buf[(unsigned int)(v8 - 1)];
    ++*lo;
    v10 = v8;
  }
  v16 = v10;
  v17 = v10 == 0;
  if ( v10 > 0 )
  {
    do
    {
      if ( buf[v16 - 1] )
        break;
      ++*lo;
      --v10;
      --v16;
    }
    while ( v16 > 0 );
    v17 = v10 == 0;
  }
  if ( v17 )
  {
    v10 = 1;
    buf[0] = 0;
  }
  if ( v9 )
  {
    v18 = 9
        * (((int)((unsigned __int64)(954437177LL * v10) >> 32) >> 1)
         + 1
         + ((unsigned int)((unsigned __int64)(954437177LL * v10) >> 32) >> 31))
        - v10;
    LOBYTE(v5) = v18 != 9 * (v18 / 9);
    if ( v10 > 0 )
    {
      v19 = 0LL;
      v20 = v5;
      do
      {
        if ( v18 == 9 * (v18 / 9) )
        {
          v21 = buf[v19];
          ++v5;
          ++v20;
        }
        else
        {
          v21 = buf[v19] + 10 * lo[v20];
        }
        ++v18;
        lo[v20] = v21;
        ++v19;
      }
      while ( v19 < v10 );
    }
    if ( ((*v14 - 69) & 0xDF) == 0 )
    {
      v22 = v14;
      v23 = 43;
      if ( ((*++v14 - 43) & 0xFD) == 0 )
        v23 = *v14++;
      v24 = 0;
      v25 = 0;
      if ( isdigit((unsigned __int8)*v14) )
      {
        v24 = 1;
        do
        {
          if ( v25 < 100000000 )
            v25 = (unsigned __int8)*v14 + 2 * (5 * v25 - 24);
          ++v14;
        }
        while ( isdigit((unsigned __int8)*v14) );
      }
      v26 = -v25;
      if ( v23 != 45 )
        v26 = v25;
      *lo += v26;
      if ( !v24 )
        v14 = v22;
    }
  }
  result = v9 != 0 ? v5 : 0;
  if ( endptr )
  {
    v28 = (char *)v30;
    if ( v9 )
      v28 = v14;
    *endptr = v28;
  }
  return result;
}
