/*
 * XREFs of sub_180502280 @ 0x180502280
 * Callers:
 *     sub_180502210 @ 0x180502210 (sub_180502210.c)
 * Callees:
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_1802BCE30 @ 0x1802BCE30 (sub_1802BCE30.c)
 */

__int64 __fastcall sub_180502280(__int64 a1, unsigned int a2, HSTRING a3)
{
  __int64 v4; // r14
  int v5; // edi
  HSTRING v6; // rbx
  HSTRING newString; // [rsp+30h] [rbp-20h] BYREF
  HSTRING v9; // [rsp+38h] [rbp-18h] BYREF
  __int64 v10; // [rsp+40h] [rbp-10h] BYREF
  HSTRING v11; // [rsp+80h] [rbp+30h] BYREF
  HSTRING Destination; // [rsp+88h] [rbp+38h] BYREF

  v11 = a3;
  LODWORD(Destination) = 0;
  v9 = 0LL;
  v4 = a2;
  sub_1802BCE30(&newString, &v11, (HRESULT *)&Destination);
  v5 = (int)Destination;
  if ( (int)Destination >= 0 )
  {
    sub_180210B38((__int64)&v10, a1 + 96, &Destination);
    v5 = (int)Destination;
    if ( (int)Destination >= 0 )
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 64) )
      {
        v5 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
      if ( v5 >= 0 )
      {
        sub_18015C8EC((__int64)&Destination);
        v5 = 0;
        if ( memmove_s(&Destination, 8uLL, (const void *const)(*(_QWORD *)(a1 + 80) + 8 * v4), 8uLL) )
        {
          v5 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
        }
        else
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 80) + 8 * v4) = newString;
          newString = 0LL;
          ++*(_DWORD *)(a1 + 112);
          v6 = Destination;
          sub_1801E0930(&v9);
          v9 = v6;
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
  }
  sub_1801E0930(&newString);
  sub_1801E0930(&v9);
  if ( v5 >= 0 )
    return (unsigned int)sub_18015E81C();
  return (unsigned int)v5;
}
