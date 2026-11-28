/*
 * XREFs of sub_18041BBD4 @ 0x18041BBD4
 * Callers:
 *     sub_180412300 @ 0x180412300 (sub_180412300.c)
 *     sub_18041B2E0 @ 0x18041B2E0 (sub_18041B2E0.c)
 * Callees:
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_18041EBBC @ 0x18041EBBC (sub_18041EBBC.c)
 */

__int64 __fastcall sub_18041BBD4(__int64 a1, unsigned int a2, int a3, char a4)
{
  int v8; // ebx
  unsigned int v9; // ecx
  __int64 v10; // rdx
  unsigned int v11; // eax
  _QWORD v13[5]; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = 0;
  sub_180210B38((__int64)v13, a1 + 96, &v14);
  v8 = v14;
  if ( v14 >= 0 )
  {
    if ( a4 )
      a2 = *(_DWORD *)(a1 + 64);
    if ( a2 <= *(_DWORD *)(a1 + 64) )
    {
      if ( *(_DWORD *)(a1 + 64) >= 0x7FFFFFFFu )
        v8 = -2147024882;
      if ( v8 >= 0 )
      {
        sub_18015C8EC((__int64)&v14);
        v8 = 0;
        v9 = *(_DWORD *)(a1 + 68);
        if ( *(_DWORD *)(a1 + 64) + 1 <= v9 )
          goto LABEL_13;
        v10 = v9 + (v9 >> 1);
        if ( v9 + 1 > (unsigned int)v10 )
          v10 = v9 + 1;
        v8 = sub_18041EBBC(a1, v10);
        if ( v8 >= 0 )
        {
LABEL_13:
          v11 = *(_DWORD *)(a1 + 64);
          if ( a2 < v11
            && memmove_s(
                 (void *const)(*(_QWORD *)(a1 + 80) + 4LL * (a2 + 1)),
                 4LL * (*(_DWORD *)(a1 + 68) - a2 - 1),
                 (const void *const)(*(_QWORD *)(a1 + 80) + 4LL * a2),
                 4LL * (v11 - a2)) )
          {
            v8 = -2147418113;
            RoOriginateError(2147549183LL, 0LL);
          }
          if ( v8 >= 0 )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 80) + 4LL * a2) = a3;
            ++*(_DWORD *)(a1 + 64);
            ++*(_DWORD *)(a1 + 112);
          }
        }
      }
    }
    else
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
  }
  if ( v13[0] )
  {
    if ( *(_DWORD *)v13[0] == 1 )
      *(_DWORD *)(v13[0] + 8LL) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v13[0] + 8LL));
  }
  if ( v8 >= 0 )
    return (unsigned int)sub_18015E81C();
  return (unsigned int)v8;
}
