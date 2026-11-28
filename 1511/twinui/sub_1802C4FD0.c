/*
 * XREFs of sub_1802C4FD0 @ 0x1802C4FD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_1802AC0F8 @ 0x1802AC0F8 (sub_1802AC0F8.c)
 *     sub_1802BF78C @ 0x1802BF78C (sub_1802BF78C.c)
 *     sub_1802C11D0 @ 0x1802C11D0 (sub_1802C11D0.c)
 *     sub_1802C46AC @ 0x1802C46AC (sub_1802C46AC.c)
 *     sub_1802C5420 @ 0x1802C5420 (sub_1802C5420.c)
 */

__int64 __fastcall sub_1802C4FD0(__int64 a1, HSTRING a2)
{
  int v3; // edi
  volatile signed __int32 *v4; // rsi
  char v5; // bl
  __int64 v6; // r15
  HSTRING v7; // rbx
  __int128 v8; // xmm0
  __int64 v10; // [rsp+40h] [rbp-10h] BYREF
  HSTRING v11; // [rsp+98h] [rbp+48h] BYREF
  __int64 v12; // [rsp+A0h] [rbp+50h] BYREF
  HSTRING v13; // [rsp+A8h] [rbp+58h] BYREF

  v11 = a2;
  v3 = sub_1802C11D0(a1);
  if ( v3 >= 0 )
  {
    v13 = 0LL;
    v4 = 0LL;
    LODWORD(v12) = 0;
    v5 = 0;
    sub_180210B38((__int64)&v10, a1 + 152, &v12);
    v3 = v12;
    if ( (int)v12 >= 0 )
    {
      sub_18015C8EC((__int64)&v12);
      v12 = 0LL;
      v3 = sub_1802C46AC(a1 + 64, &v11, &v12);
      if ( v3 >= 0 )
      {
        v6 = v12;
        if ( !v12 )
        {
          v3 = -2147483637;
          RoOriginateError(2147483659LL, 0LL);
        }
        if ( v3 >= 0 )
        {
          v3 = sub_1802BF78C((_QWORD *)(a1 + 168));
          if ( v3 >= 0 )
          {
            v7 = *(HSTRING *)v6;
            sub_1801E0930(&v13);
            v8 = *(_OWORD *)(v6 + 8);
            v13 = v7;
            v3 = sub_1802C5420(a1 + 64, v6);
            if ( v3 >= 0 )
            {
              v5 = BYTE8(v8);
              v4 = (volatile signed __int32 *)v8;
            }
            else
            {
              v13 = 0LL;
              v5 = 0;
            }
          }
        }
      }
    }
    if ( v10 )
    {
      if ( *(_DWORD *)v10 == 1 )
        *(_DWORD *)(v10 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v10 + 8));
    }
    if ( v5 )
    {
      sub_1802AC0F8(v4);
    }
    else if ( v4 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    sub_1801E0930(&v13);
    if ( v3 >= 0 )
      return (unsigned int)sub_18015E81C();
  }
  return (unsigned int)v3;
}
