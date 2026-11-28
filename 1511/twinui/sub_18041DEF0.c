/*
 * XREFs of sub_18041DEF0 @ 0x18041DEF0
 * Callers:
 *     sub_18041DCC0 @ 0x18041DCC0 (sub_18041DCC0.c)
 *     sub_18041DD10 @ 0x18041DD10 (sub_18041DD10.c)
 * Callees:
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_18041EAEC @ 0x18041EAEC (sub_18041EAEC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18041DEF0(__int64 a1, unsigned int a2, char a3)
{
  int v6; // esi
  HSTRING v7; // rbx
  int v8; // ecx
  unsigned int v9; // r8d
  __int64 v10; // rdx
  _QWORD v12[3]; // [rsp+38h] [rbp-18h] BYREF
  int v13; // [rsp+80h] [rbp+30h] BYREF
  HSTRING v14; // [rsp+98h] [rbp+48h] BYREF

  v13 = 0;
  v14 = 0LL;
  sub_180210B38((__int64)v12, a1 + 96, &v13);
  v6 = v13;
  if ( v13 >= 0 )
  {
    if ( a3 )
      a2 = *(_DWORD *)(a1 + 64) - 1;
    if ( a2 >= *(_DWORD *)(a1 + 64) )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      sub_18015C8EC((__int64)&v13);
      v6 = 0;
      v7 = *(HSTRING *)(*(_QWORD *)(a1 + 80) + 8LL * a2);
      sub_1801E0930(&v14);
      v14 = v7;
      v8 = *(_DWORD *)(a1 + 64);
      if ( a2 < v8 - 1
        && memmove_s(
             (void *const)(*(_QWORD *)(a1 + 80) + 8LL * a2),
             8LL * (v8 - a2 - 1),
             (const void *const)(*(_QWORD *)(a1 + 80) + 8LL * (a2 + 1)),
             8LL * (v8 - a2 - 1)) )
      {
        v6 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
      }
      else
      {
        ++*(_DWORD *)(a1 + 112);
        --*(_DWORD *)(a1 + 64);
        v9 = *(_DWORD *)(a1 + 68);
        if ( *(_DWORD *)(a1 + 64) < v9 / 3 )
        {
          v10 = v9 - v9 / 3;
          if ( v9 - 1 < (unsigned int)v10 )
            v10 = v9 - 1;
          v6 = sub_18041EAEC(a1, v10);
        }
      }
    }
  }
  if ( v12[0] )
  {
    if ( *(_DWORD *)v12[0] == 1 )
      *(_DWORD *)(v12[0] + 8LL) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v12[0] + 8LL));
    v12[0] = 0LL;
  }
  sub_1801E0930(&v14);
  if ( v6 >= 0 )
    return (unsigned int)sub_18015E81C();
  return (unsigned int)v6;
}
