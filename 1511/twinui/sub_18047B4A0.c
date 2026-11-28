/*
 * XREFs of sub_18047B4A0 @ 0x18047B4A0
 * Callers:
 *     sub_18045C420 @ 0x18045C420 (sub_18045C420.c)
 *     sub_180485DD0 @ 0x180485DD0 (sub_180485DD0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180455084 @ 0x180455084 (sub_180455084.c)
 *     sub_180478FE4 @ 0x180478FE4 (sub_180478FE4.c)
 *     sub_18047A998 @ 0x18047A998 (sub_18047A998.c)
 *     sub_1804848B0 @ 0x1804848B0 (sub_1804848B0.c)
 *     sub_18056D3E0 @ 0x18056D3E0 (sub_18056D3E0.c)
 *     sub_18056D440 @ 0x18056D440 (sub_18056D440.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047B4A0(__int64 a1, struct __ExceptionPtr **a2)
{
  unsigned int v4; // ecx
  int v5; // ebx
  __int64 v6; // rax
  unsigned int v7; // edi
  HSTRING *v8; // rax
  PCWSTR StringRawBuffer; // rax
  unsigned int v11; // [rsp+20h] [rbp-40h] BYREF
  HSTRING string[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING v13; // [rsp+38h] [rbp-28h] BYREF

  string[1] = (HSTRING)-2LL;
  sub_180455084(a2);
  v4 = 0;
  v11 = 0;
  if ( a1 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v11);
    v4 = v11;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 >= 0 && v4 )
  {
    v6 = sub_18056D3E0(v4 + 1);
    *a2 = (struct __ExceptionPtr *)v6;
    if ( v6 )
    {
      v5 = sub_1804848B0(&word_1806232CC, a2);
      v7 = 0;
      if ( v11 )
      {
        while ( v5 >= 0 )
        {
          string[0] = 0LL;
          v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a1 + 48LL))(a1, v7, string);
          if ( v5 >= 0 )
          {
            v8 = sub_180478FE4(&v13);
            if ( sub_18047A998(string, v8) )
            {
              if ( *a2 )
                sub_18056D440();
              if ( string[0] )
                WindowsDeleteString(string[0]);
              return (unsigned int)v5;
            }
            StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
            v5 = sub_1804848B0(StringRawBuffer, a2);
          }
          if ( string[0] )
            WindowsDeleteString(string[0]);
          if ( ++v7 >= v11 )
            return (unsigned int)v5;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}
