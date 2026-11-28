/*
 * XREFs of _Stoxflt @ 0x18011E2F4
 * Callers:
 *     _Stofx @ 0x18011CE6C (_Stofx.c)
 *     _Stodx @ 0x18011D0A4 (_Stodx.c)
 *     _Stoldx @ 0x18011D2D4 (_Stoldx.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall Stoxflt(const char *s0, const char *s, char **endptr, int *lo, int maxsig)
{
  int v5; // ebp
  int v6; // r13d
  const char *v8; // rbx
  int v9; // r14d
  int v10; // esi
  _BYTE *v11; // rax
  __int64 v12; // r15
  struct lconv *v13; // rax
  const char *v14; // rdx
  char *v15; // rbx
  _BYTE *v16; // rax
  __int64 v17; // r15
  __int64 v18; // rax
  bool v19; // zf
  signed int v20; // r10d
  __int64 v21; // r8
  __int64 v22; // r9
  char *v23; // r12
  char v24; // bp
  int v25; // r15d
  int v26; // esi
  int v27; // eax
  __int64 result; // rax
  char *v29; // rcx
  const char *v31; // [rsp+30h] [rbp-78h]
  char buf[40]; // [rsp+38h] [rbp-70h] BYREF

  v5 = 7 * maxsig;
  v6 = 0;
  v8 = s;
  v31 = s0;
  if ( 7 * maxsig > 35 )
    v5 = 35;
  *lo = 0;
  lo[1] = 0;
  v9 = 0;
  if ( *s == 48 )
  {
    v9 = 1;
    do
      ++v8;
    while ( *v8 == 48 );
  }
  v10 = 0;
  v11 = memchr("0123456789abcdefABCDEF", *v8, 0x16uLL);
  if ( v11 )
  {
    v12 = 0LL;
    v9 = 1;
    do
    {
      if ( v12 > v5 )
      {
        ++*lo;
      }
      else
      {
        ++v10;
        buf[v12++] = vals[v11 - "0123456789abcdefABCDEF"];
      }
      v11 = memchr("0123456789abcdefABCDEF", *++v8, 0x16uLL);
    }
    while ( v11 );
    v6 = 0;
  }
  v13 = localeconv();
  v14 = v8 + 1;
  if ( *v8 != *v13->decimal_point )
    v14 = v8;
  v15 = (char *)v14;
  if ( !v10 && *v14 == 48 )
  {
    v9 = 1;
    do
    {
      --*lo;
      ++v15;
    }
    while ( *v15 == 48 );
  }
  v16 = memchr("0123456789abcdefABCDEF", *v15, 0x16uLL);
  if ( v16 )
  {
    v17 = v10;
    v9 = 1;
    do
    {
      if ( v17 <= v5 )
      {
        ++v10;
        buf[v17++] = vals[v16 - "0123456789abcdefABCDEF"];
        --*lo;
      }
      v16 = memchr("0123456789abcdefABCDEF", *++v15, 0x16uLL);
    }
    while ( v16 );
    v6 = 0;
  }
  if ( v5 < v10 )
  {
    if ( buf[v5] >= 8 )
      ++buf[v5 - 1];
    ++*lo;
    v10 = v5;
  }
  v18 = v10;
  v19 = v10 == 0;
  if ( v10 > 0 )
  {
    do
    {
      if ( buf[v18 - 1] )
        break;
      ++*lo;
      --v10;
      --v18;
    }
    while ( v18 > 0 );
    v19 = v10 == 0;
  }
  if ( v19 )
  {
    v10 = 1;
    buf[0] = 0;
  }
  *lo *= 4;
  if ( v9 )
  {
    v20 = 7
        * (((int)((unsigned __int64)(2454267027LL * v10) >> 32) >> 2)
         + 1
         + ((unsigned int)((unsigned __int64)(2454267027LL * v10) >> 32) >> 31))
        - v10;
    v6 = v20 != 7 * (v20 / 7);
    if ( v10 > 0 )
    {
      v21 = 0LL;
      v22 = v20 != 7 * (v20 / 7);
      do
      {
        if ( v20 == 7 * (v20 / 7) )
        {
          ++v6;
          lo[++v22] = buf[v21];
        }
        else
        {
          lo[v22] = 16 * lo[v22] + buf[v21];
        }
        ++v20;
        ++v21;
      }
      while ( v21 < v10 );
    }
    if ( ((*v15 - 80) & 0xDF) == 0 )
    {
      v23 = v15;
      v24 = 43;
      if ( ((*++v15 - 43) & 0xFD) == 0 )
        v24 = *v15++;
      v25 = 0;
      v26 = 0;
      if ( isdigit((unsigned __int8)*v15) )
      {
        v25 = 1;
        do
        {
          if ( v26 < 100000000 )
            v26 = (unsigned __int8)*v15 + 2 * (5 * v26 - 24);
          ++v15;
        }
        while ( isdigit((unsigned __int8)*v15) );
      }
      v27 = -v26;
      if ( v24 != 45 )
        v27 = v26;
      *lo += v27;
      if ( !v25 )
        v15 = v23;
    }
  }
  result = v6 & (unsigned int)-(v9 != 0);
  if ( endptr )
  {
    v29 = (char *)v31;
    if ( v9 )
      v29 = v15;
    *endptr = v29;
  }
  return result;
}
