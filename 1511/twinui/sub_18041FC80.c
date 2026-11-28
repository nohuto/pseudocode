/*
 * XREFs of sub_18041FC80 @ 0x18041FC80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_180403F64 @ 0x180403F64 (sub_180403F64.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18041FC80(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r14
  int v5; // edi
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v10[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11; // [rsp+90h] [rbp+30h] BYREF
  __int64 Destination; // [rsp+98h] [rbp+38h] BYREF

  v11 = a3;
  v9[1] = -2LL;
  v3 = a2;
  LODWORD(Destination) = 0;
  v8 = 0LL;
  sub_180403F64(v9, &v11, (int *)&Destination);
  v5 = Destination;
  if ( (int)Destination >= 0 )
  {
    sub_180210B38((__int64)v10, a1 + 72, &Destination);
    v5 = Destination;
    if ( (int)Destination >= 0 )
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 40) )
      {
        v5 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
      if ( v5 >= 0 )
      {
        sub_18015C8EC((__int64)&Destination);
        v5 = 0;
        if ( memmove_s(&Destination, 8uLL, (const void *const)(*(_QWORD *)(a1 + 56) + 8 * v3), 8uLL) )
        {
          v5 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v3) = v9[0];
          v9[0] = 0LL;
          ++*(_DWORD *)(a1 + 88);
          v6 = Destination;
          sub_1801F49F0(&v8);
          v8 = v6;
        }
      }
    }
    if ( v10[0] )
    {
      if ( *(_DWORD *)v10[0] == 1 )
        *(_DWORD *)(v10[0] + 8LL) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v10[0] + 8LL));
      v10[0] = 0LL;
    }
  }
  sub_1801F49F0(v9);
  sub_1801F49F0(&v8);
  if ( v5 >= 0 )
    return (unsigned int)sub_18015E81C();
  return (unsigned int)v5;
}
