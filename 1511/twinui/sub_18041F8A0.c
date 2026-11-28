/*
 * XREFs of sub_18041F8A0 @ 0x18041F8A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18015C8EC @ 0x18015C8EC (sub_18015C8EC.c)
 *     sub_18015E81C @ 0x18015E81C (sub_18015E81C.c)
 *     sub_1801E0930 @ 0x1801E0930 (sub_1801E0930.c)
 *     sub_180210B38 @ 0x180210B38 (sub_180210B38.c)
 *     sub_1802BCE30 @ 0x1802BCE30 (sub_1802BCE30.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18041F8A0(__int64 a1, unsigned int a2, HSTRING a3)
{
  __int64 v3; // r14
  int v5; // edi
  HSTRING v6; // rbx
  HSTRING v8; // [rsp+30h] [rbp-30h] BYREF
  HSTRING newString[2]; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v10[3]; // [rsp+48h] [rbp-18h] BYREF
  HSTRING v11; // [rsp+90h] [rbp+30h] BYREF
  HSTRING Destination; // [rsp+98h] [rbp+38h] BYREF

  v11 = a3;
  newString[1] = (HSTRING)-2LL;
  v3 = a2;
  LODWORD(Destination) = 0;
  v8 = 0LL;
  sub_1802BCE30(newString, &v11, (HRESULT *)&Destination);
  v5 = (int)Destination;
  if ( (int)Destination >= 0 )
  {
    sub_180210B38((__int64)v10, a1 + 96, &Destination);
    v5 = (int)Destination;
    if ( (int)Destination >= 0 )
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 64) )
      {
        v5 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
      if ( v5 >= 0 )
      {
        sub_18015C8EC((__int64)&Destination);
        v5 = 0;
        if ( memmove_s(&Destination, 8uLL, (const void *const)(*(_QWORD *)(a1 + 80) + 8 * v3), 8uLL) )
        {
          v5 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
        }
        else
        {
          *(HSTRING *)(*(_QWORD *)(a1 + 80) + 8 * v3) = newString[0];
          newString[0] = 0LL;
          ++*(_DWORD *)(a1 + 112);
          v6 = Destination;
          sub_1801E0930(&v8);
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
  sub_1801E0930(newString);
  sub_1801E0930(&v8);
  if ( v5 >= 0 )
    return (unsigned int)sub_18015E81C();
  return (unsigned int)v5;
}
