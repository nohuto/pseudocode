/*
 * XREFs of sub_18041FF10 @ 0x18041FF10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 */

__int64 __fastcall sub_18041FF10(__int64 a1, unsigned int a2, int a3)
{
  __int64 v4; // rsi
  int v6; // ebx
  _QWORD v8[5]; // [rsp+30h] [rbp-28h] BYREF
  int Destination; // [rsp+70h] [rbp+18h] BYREF

  Destination = 0;
  v4 = a2;
  sub_180210B38((__int64)v8, a1 + 96, &Destination);
  v6 = Destination;
  if ( Destination >= 0 )
  {
    if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 64) )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      sub_18015C8EC((__int64)&Destination);
      v6 = 0;
      if ( memmove_s(&Destination, 4uLL, (const void *const)(*(_QWORD *)(a1 + 80) + 4 * v4), 4uLL) )
      {
        v6 = -2147418113;
        RoOriginateError(2147549183LL, 0LL);
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 80) + 4 * v4) = a3;
        ++*(_DWORD *)(a1 + 112);
      }
    }
  }
  if ( v8[0] )
  {
    if ( *(_DWORD *)v8[0] == 1 )
      *(_DWORD *)(v8[0] + 8LL) += 0x10000000;
    else
      ReleaseSRWLockExclusive((PSRWLOCK)(v8[0] + 8LL));
  }
  if ( v6 >= 0 )
    return (unsigned int)sub_18015E81C();
  return (unsigned int)v6;
}
