/*
 * XREFs of sub_180501370 @ 0x180501370
 * Callers:
 *     sub_1804FFA90 @ 0x1804FFA90 (sub_1804FFA90.c)
 *     sub_1804FFAF0 @ 0x1804FFAF0 (sub_1804FFAF0.c)
 *     sub_1805012F0 @ 0x1805012F0 (sub_1805012F0.c)
 *     sub_180501360 @ 0x180501360 (sub_180501360.c)
 * Callees:
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_1802BCE30 @ 0x1802BCE30 (sub_1802BCE30.c)
 *     sub_18041EAEC @ 0x18041EAEC (sub_18041EAEC.c)
 */

__int64 __fastcall sub_180501370(__int64 a1, unsigned int a2, HSTRING a3, char a4)
{
  int v7; // ebx
  unsigned int v8; // ecx
  unsigned int v9; // edx
  unsigned int v10; // eax
  _BYTE v12[4]; // [rsp+30h] [rbp-20h] BYREF
  HRESULT v13; // [rsp+34h] [rbp-1Ch] BYREF
  HSTRING newString; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  HSTRING v16; // [rsp+80h] [rbp+30h] BYREF

  v16 = a3;
  v13 = 0;
  sub_1802BCE30(&newString, &v16, &v13);
  v7 = v13;
  if ( v13 >= 0 )
  {
    sub_180210B38((__int64)&v15, a1 + 96, &v13);
    v7 = v13;
    if ( v13 >= 0 )
    {
      if ( a4 )
        a2 = *(_DWORD *)(a1 + 64);
      if ( a2 <= *(_DWORD *)(a1 + 64) )
      {
        if ( *(_DWORD *)(a1 + 64) >= 0x7FFFFFFFu )
          v7 = -2147024882;
        if ( v7 >= 0 )
        {
          sub_18015C8EC((__int64)v12);
          v7 = 0;
          v8 = *(_DWORD *)(a1 + 68);
          if ( *(_DWORD *)(a1 + 64) + 1 <= v8 )
            goto LABEL_14;
          v9 = v8 + (v8 >> 1);
          if ( v8 + 1 > v9 )
            v9 = v8 + 1;
          v7 = sub_18041EAEC(a1, v9);
          if ( v7 >= 0 )
          {
LABEL_14:
            v10 = *(_DWORD *)(a1 + 64);
            if ( a2 < v10
              && memmove_s(
                   (void *const)(*(_QWORD *)(a1 + 80) + 8LL * (a2 + 1)),
                   8LL * (*(_DWORD *)(a1 + 68) - a2 - 1),
                   (const void *const)(*(_QWORD *)(a1 + 80) + 8LL * a2),
                   8LL * (v10 - a2)) )
            {
              v7 = -2147418113;
              RoOriginateError(2147549183LL, 0LL);
            }
            if ( v7 >= 0 )
            {
              *(_QWORD *)(*(_QWORD *)(a1 + 80) + 8LL * a2) = newString;
              newString = 0LL;
              ++*(_DWORD *)(a1 + 64);
              ++*(_DWORD *)(a1 + 112);
            }
          }
        }
      }
      else
      {
        v7 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
    }
    if ( v15 )
    {
      if ( *(_DWORD *)v15 == 1 )
        *(_DWORD *)(v15 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v15 + 8));
    }
    if ( v7 >= 0 )
      v7 = sub_18015E81C();
  }
  sub_1801E0930(&newString);
  return (unsigned int)v7;
}
