/*
 * XREFs of sub_180287500 @ 0x180287500
 * Callers:
 *     sub_180289110 @ 0x180289110 (sub_180289110.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180288320 @ 0x180288320 (sub_180288320.c)
 *     sub_1802884AC @ 0x1802884AC (sub_1802884AC.c)
 *     sub_1802886A8 @ 0x1802886A8 (sub_1802886A8.c)
 *     sub_180289B28 @ 0x180289B28 (sub_180289B28.c)
 */

__int64 __fastcall sub_180287500(_QWORD *a1)
{
  __int64 result; // rax
  _DWORD *v3; // rax
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rcx
  _BYTE v8[16]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  result = *((unsigned int *)a1 + 10);
  if ( *(_DWORD *)(*a1 + 68LL) == (_DWORD)result )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[3] + 40LL))(a1[3]);
    if ( (_BYTE)result )
    {
      v3 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)a1[3] + 88LL))(a1[3], v8);
      result = sub_1801380D4(v3, (_DWORD *)a1 + 2);
      if ( (_BYTE)result )
      {
        result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[3] + 64LL))(a1[3]);
        if ( (_DWORD)result == 1 )
        {
          result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)a1[3] + 48LL))(a1[3]);
          if ( !(_BYTE)result )
          {
            result = sub_1802886A8(*a1, a1[4]);
            if ( (_BYTE)result )
            {
              v4 = sub_180289B28(*a1, 0LL);
              if ( v4 < 0 )
                sub_180145174(
                  (int)retaddr,
                  716,
                  (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
                  v4);
              v5 = sub_1802884AC();
              if ( sub_1800C8618(v5) )
              {
                sub_1802884AC();
                LOBYTE(v6) = 1;
                sub_180288320(v7, 0LL, v6);
              }
              result = *a1;
              *(_DWORD *)(*a1 + 68LL) = 0;
            }
          }
        }
      }
    }
  }
  return result;
}
