/*
 * XREFs of sub_18041E37C @ 0x18041E37C
 * Callers:
 *     sub_18041DCF0 @ 0x18041DCF0 (sub_18041DCF0.c)
 *     sub_18041DD40 @ 0x18041DD40 (sub_18041DD40.c)
 * Callees:
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_18041EBBC @ 0x18041EBBC (sub_18041EBBC.c)
 */

__int64 __fastcall sub_18041E37C(__int64 a1, unsigned int a2, char a3)
{
  int v6; // edi
  int v7; // ecx
  unsigned int v8; // r8d
  __int64 v9; // rdx
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0;
  sub_180210B38((__int64)v11, a1 + 96, &v12);
  v6 = v12;
  if ( v12 >= 0 )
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
      sub_18015C8EC((__int64)&v12);
      v7 = *(_DWORD *)(a1 + 64);
      v6 = 0;
      if ( a2 < v7 - 1
        && memmove_s(
             (void *const)(*(_QWORD *)(a1 + 80) + 4LL * a2),
             4LL * (v7 - a2 - 1),
             (const void *const)(*(_QWORD *)(a1 + 80) + 4LL * (a2 + 1)),
             4LL * (v7 - a2 - 1)) )
      {
        v6 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
      }
      else
      {
        v8 = *(_DWORD *)(a1 + 68);
        ++*(_DWORD *)(a1 + 112);
        if ( --*(_DWORD *)(a1 + 64) < v8 / 3 )
        {
          v9 = v8 - v8 / 3;
          if ( v8 - 1 < (unsigned int)v9 )
            v9 = v8 - 1;
          v6 = sub_18041EBBC(a1, v9);
        }
      }
    }
  }
  if ( v11[0] )
  {
    if ( *(_DWORD *)v11[0] == 1 )
      *(_DWORD *)(v11[0] + 8LL) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v11[0] + 8LL));
  }
  if ( v6 >= 0 )
    return (unsigned int)sub_18015E81C();
  return (unsigned int)v6;
}
