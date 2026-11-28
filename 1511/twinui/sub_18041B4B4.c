/*
 * XREFs of sub_18041B4B4 @ 0x18041B4B4
 * Callers:
 *     sub_180412280 @ 0x180412280 (sub_180412280.c)
 *     sub_18041B2A0 @ 0x18041B2A0 (sub_18041B2A0.c)
 * Callees:
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_1802BCE30 @ 0x1802BCE30 (sub_1802BCE30.c)
 *     sub_18041EAEC @ 0x18041EAEC (sub_18041EAEC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18041B4B4(__int64 a1, unsigned int a2, HSTRING a3, char a4)
{
  int v7; // ebx
  unsigned int v8; // ecx
  __int64 v9; // rdx
  unsigned int v10; // eax
  _BYTE v12[4]; // [rsp+30h] [rbp-30h] BYREF
  HRESULT v13; // [rsp+34h] [rbp-2Ch] BYREF
  HSTRING newString[2]; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v15[3]; // [rsp+48h] [rbp-18h] BYREF
  HSTRING v16; // [rsp+90h] [rbp+30h] BYREF

  v16 = a3;
  newString[1] = (HSTRING)-2LL;
  v13 = 0;
  sub_1802BCE30(newString, &v16, &v13);
  v7 = v13;
  if ( v13 >= 0 )
  {
    sub_180210B38((__int64)v15, a1 + 96, &v13);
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
          if ( v8 + 1 > (unsigned int)v9 )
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
              *(HSTRING *)(*(_QWORD *)(a1 + 80) + 8LL * a2) = newString[0];
              newString[0] = 0LL;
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
    if ( v15[0] )
    {
      if ( *(_DWORD *)v15[0] == 1 )
        *(_DWORD *)(v15[0] + 8LL) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v15[0] + 8LL));
      v15[0] = 0LL;
    }
    if ( v7 >= 0 )
      v7 = sub_18015E81C();
  }
  sub_1801E0930(newString);
  return (unsigned int)v7;
}
