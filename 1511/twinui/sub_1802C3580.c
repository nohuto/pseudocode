/*
 * XREFs of sub_1802C3580 @ 0x1802C3580
 * Callers:
 *     sub_1802C5960 @ 0x1802C5960 (sub_1802C5960.c)
 *     sub_18058F7BC @ 0x18058F7BC (sub_18058F7BC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 *     sub_1802BF78C @ 0x1802BF78C (sub_1802BF78C.c)
 *     sub_1802C11D0 @ 0x1802C11D0 (sub_1802C11D0.c)
 *     sub_1802C2E64 @ 0x1802C2E64 (sub_1802C2E64.c)
 *     sub_1802C46AC @ 0x1802C46AC (sub_1802C46AC.c)
 *     sub_1802C69C8 @ 0x1802C69C8 (sub_1802C69C8.c)
 */

__int64 __fastcall sub_1802C3580(__int64 a1, HSTRING a2, __int64 a3, _BYTE *a4)
{
  volatile signed __int32 *v4; // r15
  int v8; // edi
  int v9; // eax
  volatile signed __int32 *v10; // rsi
  char v11; // r14
  char v12; // bl
  __int64 v13; // rax
  _BYTE v15[8]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v16; // [rsp+38h] [rbp-38h] BYREF
  HSTRING newString; // [rsp+48h] [rbp-28h] BYREF
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h] BYREF

  v4 = 0LL;
  *a4 = 0;
  sub_1802C11D0(a1);
  newString = 0LL;
  v8 = WindowsDuplicateString(a2, &newString);
  if ( v8 >= 0 )
  {
    *(_QWORD *)&v18 = 0LL;
    BYTE8(v18) = 0;
    v9 = sub_1802C2E64((__int64)&v18, a3);
    LODWORD(v16) = v9;
    v8 = v9;
    if ( v9 >= 0 )
    {
      v11 = BYTE8(v18);
      v10 = (volatile signed __int32 *)v18;
    }
    else
    {
      v10 = 0LL;
      *(_QWORD *)&v18 = 0LL;
      v11 = 0;
      BYTE8(v18) = 0;
    }
    v12 = 0;
    if ( v9 >= 0 )
    {
      sub_180210B38((__int64)&v19, a1 + 152, &v16);
      v8 = v16;
      if ( (int)v16 >= 0 )
      {
        sub_18015C8EC((__int64)v15);
        sub_1802BF78C((_QWORD *)(a1 + 168));
        v8 = sub_1802C46AC(a1 + 64, &newString, &v16);
        if ( v8 >= 0 )
        {
          v13 = v16;
          if ( (_QWORD)v16 )
          {
            v10 = 0LL;
            v11 = 0;
            v16 = *(_OWORD *)(v16 + 8);
            v12 = BYTE8(v16);
            v4 = (volatile signed __int32 *)v16;
            *(_OWORD *)(v13 + 8) = v18;
            *a4 = 1;
          }
          else
          {
            if ( *(_QWORD *)(a1 + 80) == 0x7FFFFFFFLL )
              v8 = -2147024882;
            if ( v8 >= 0 )
            {
              v8 = sub_1802C69C8(a1 + 64, &newString, &v18, &v16);
              if ( v8 >= 0 )
              {
                newString = 0LL;
                v10 = 0LL;
                v11 = 0;
              }
            }
          }
        }
      }
      if ( v19 )
      {
        if ( *(_DWORD *)v19 == 1 )
          *(_DWORD *)(v19 + 8) += 0x10000000;
        else
          ReleaseSRWLockExclusive((PSRWLOCK)(v19 + 8));
      }
      if ( v12 )
      {
        sub_1802AC0F8(v4);
      }
      else if ( v4 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
    if ( v11 )
    {
      sub_1802AC0F8(v10);
    }
    else if ( v10 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( v8 >= 0 )
      v8 = sub_18015E81C();
  }
  sub_1801E0930(&newString);
  return (unsigned int)v8;
}
