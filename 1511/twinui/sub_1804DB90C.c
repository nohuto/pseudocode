/*
 * XREFs of sub_1804DB90C @ 0x1804DB90C
 * Callers:
 *     sub_1804DB6B0 @ 0x1804DB6B0 (sub_1804DB6B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B38A0 @ 0x1800B38A0 (sub_1800B38A0.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18024DB1C @ 0x18024DB1C (sub_18024DB1C.c)
 *     sub_1804BD10C @ 0x1804BD10C (sub_1804BD10C.c)
 *     sub_1804C74E8 @ 0x1804C74E8 (sub_1804C74E8.c)
 */

__int64 __fastcall sub_1804DB90C(__int64 a1, __int64 *a2)
{
  int v4; // r14d
  __int64 v5; // rsi
  HSTRING *v6; // rax
  unsigned int v7; // edi
  __int64 v8; // rax
  _BYTE v10[8]; // [rsp+20h] [rbp-60h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-58h] BYREF
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  int v15; // [rsp+48h] [rbp-38h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h]

  *(_DWORD *)(a1 + 124) = 0;
  v11 = 0LL;
  sub_180008184((__int64 *)&v11);
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*a2 + 112))(
         a2,
         &v11);
  if ( v4 >= 0 )
  {
    v14 = 0LL;
    v4 = sub_1804C74E8(&v11, &v14);
    if ( v4 >= 0 )
    {
      v5 = v14;
      v10[0] = 0;
      v6 = sub_1800B38A0(&string, L"Shell IDList Array");
      if ( (*(int (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v5 + 80LL))(v5, *v6, v10) >= 0 && v10[0] )
      {
        SystemTimeAsFileTime = 0LL;
        sub_180008184((__int64 *)&SystemTimeAsFileTime);
        if ( (int)sub_1804BD10C(v11, (__int64 *)&SystemTimeAsFileTime, &v15) >= 0 )
          *(_DWORD *)(a1 + 124) = v15;
        v4 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*a2 + 88))(a2, &v12);
        if ( v4 >= 0 )
        {
          v7 = 0;
          *(_WORD *)(a1 + 128) = 0;
          do
          {
            if ( v7 >= (int)v12 - 1 )
              break;
            string = 0LL;
            v17 = 0LL;
            v18 = 0LL;
            sub_1800C57DC((__int64)&string);
            v8 = *a2;
            v17 = -1LL;
            v18 = -1LL;
            v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, HSTRING *))(v8 + 96))(a2, v7, &string);
            if ( v4 >= 0 )
            {
              v4 = sub_18024DB1C((_WORD *)(a1 + 128), 128LL, (__int64)string);
              if ( v4 >= 0 )
                v4 = sub_18024DB1C((_WORD *)(a1 + 128), 128LL, (__int64)L";");
            }
            sub_1800C57DC((__int64)&string);
            ++v7;
          }
          while ( v4 >= 0 );
        }
        sub_180008184((__int64 *)&SystemTimeAsFileTime);
      }
      if ( v4 >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        *(_DWORD *)(a1 + 384) = SystemTimeAsFileTime.dwLowDateTime;
        v12 = 0LL;
        sub_180008184(&v12);
        v4 = (**v11)(v11, &unk_1806D1B38, &v12);
        if ( v4 >= 0 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 56LL))(
            v12,
            1LL,
            *(unsigned int *)(a1 + 384));
        sub_180008184(&v12);
      }
    }
    sub_180008184(&v14);
  }
  sub_180008184((__int64 *)&v11);
  return (unsigned int)v4;
}
