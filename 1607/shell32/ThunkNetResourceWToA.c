/*
 * XREFs of ThunkNetResourceWToA @ 0x1802E2088
 * Callers:
 *     SHGetDataFromIDListA @ 0x1802E19C0 (SHGetDataFromIDListA.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall ThunkNetResourceWToA(PCWSTR *a1, _OWORD *a2, unsigned int a3)
{
  CHAR *v4; // r15
  unsigned int v5; // edi
  __int128 v6; // xmm0
  int v7; // r12d
  __int64 v8; // r14
  __int64 v9; // rsi
  const WCHAR *v10; // rcx
  unsigned int v11; // eax
  __int128 v13; // [rsp+20h] [rbp-50h]
  __int128 v14; // [rsp+30h] [rbp-40h]
  PCWSTR pwszSrc[4]; // [rsp+40h] [rbp-30h]

  if ( a3 < 0x30 )
  {
    return (unsigned int)-2147352557;
  }
  else
  {
    v4 = (CHAR *)(a2 + 3);
    v13 = 0LL;
    v5 = 0;
    v6 = *(_OWORD *)a1;
    v14 = 0LL;
    *a2 = v6;
    if ( a3 > 0x30 )
    {
      v7 = a3 - 48;
      pwszSrc[0] = a1[2];
      v8 = 4LL;
      v9 = 0LL;
      pwszSrc[1] = a1[3];
      pwszSrc[2] = a1[4];
      pwszSrc[3] = a1[5];
      do
      {
        v10 = pwszSrc[v9];
        if ( v10 )
        {
          *(_QWORD *)((char *)&v13 + v9 * 8) = v4;
          v11 = SHUnicodeToAnsi(v10, v4, v7);
          v7 -= v11;
          v4 += v11;
        }
        ++v9;
        --v8;
      }
      while ( v8 );
    }
    a2[1] = v13;
    a2[2] = v14;
  }
  return v5;
}
