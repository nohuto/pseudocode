/*
 * XREFs of sub_18025FFF0 @ 0x18025FFF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_180403F64 @ 0x180403F64 (sub_180403F64.c)
 */

__int64 __fastcall sub_18025FFF0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // r14
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF
  __int64 v13; // [rsp+80h] [rbp+30h] BYREF
  __int64 Destination; // [rsp+88h] [rbp+38h] BYREF

  v13 = a3;
  LODWORD(Destination) = 0;
  v11 = 0LL;
  v4 = a2;
  sub_180403F64(&v10, &v13, &Destination);
  v5 = Destination;
  if ( (int)Destination >= 0 )
  {
    sub_180210B38((__int64)&v12, a1 + 72, &Destination);
    v5 = Destination;
    if ( (int)Destination >= 0 )
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 40) )
      {
        v5 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
      if ( v5 >= 0 )
      {
        sub_18015C8EC((__int64)&Destination);
        v5 = 0;
        if ( memmove_s(&Destination, 8uLL, (const void *const)(*(_QWORD *)(a1 + 56) + 8 * v4), 8uLL) )
        {
          v5 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
        }
        else
        {
          v6 = *(_QWORD *)(a1 + 56);
          v7 = v10;
          v10 = 0LL;
          *(_QWORD *)(v6 + 8 * v4) = v7;
          ++*(_DWORD *)(a1 + 88);
          v8 = Destination;
          sub_1801F49F0(&v11);
          v11 = v8;
        }
      }
    }
    if ( v12 )
    {
      if ( *(_DWORD *)v12 == 1 )
        *(_DWORD *)(v12 + 8) += 0x10000000;
      else
        ReleaseSRWLockExclusive((PSRWLOCK)(v12 + 8));
    }
  }
  sub_1801F49F0(&v10);
  sub_1801F49F0(&v11);
  if ( v5 >= 0 )
    return (unsigned int)sub_18015E81C();
  return (unsigned int)v5;
}
