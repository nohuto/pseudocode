/*
 * XREFs of sub_1802160EC @ 0x1802160EC
 * Callers:
 *     sub_180215A68 @ 0x180215A68 (sub_180215A68.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180215894 @ 0x180215894 (sub_180215894.c)
 *     sub_1802158E8 @ 0x1802158E8 (sub_1802158E8.c)
 *     sub_180215994 @ 0x180215994 (sub_180215994.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1802160EC(__int64 a1, __int64 a2, int a3)
{
  int Instance; // ebx
  LPVOID v7; // rdi
  __int64 v8; // rdi
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+68h] [rbp-18h]

  ppv[1] = (LPVOID)-2LL;
  Instance = -2147418113;
  ppv[0] = 0LL;
  if ( a3 == 1 )
  {
    sub_180008184((__int64 *)ppv);
    Instance = CoCreateInstance(&stru_18075E338, 0LL, 4u, &stru_180620060, ppv);
  }
  if ( !a3 || Instance == -2147221164 )
  {
    v14 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.UI.Popups.MessageDialog", 0x20u, 0x1Fu);
    Instance = sub_180215994(v14, (__int64 *)ppv);
    v14 = 0LL;
  }
  if ( Instance >= 0 )
  {
    v11 = 0LL;
    v7 = ppv[0];
    sub_180008184(&v11);
    Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, 0LL, &v11);
    if ( Instance >= 0 )
    {
      if ( a2 )
      {
        v10 = 0LL;
        if ( (int)sub_1802158E8(&v11, &v10) >= 0 )
          Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, a2);
        sub_180008184(&v10);
      }
      if ( Instance >= 0 )
      {
        v10 = 0LL;
        if ( (int)sub_180215894(&v11, &v10) >= 0 )
          Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, 1LL);
        sub_180008184(&v10);
        if ( Instance >= 0 )
        {
          v8 = v11;
          if ( *(_QWORD *)(a1 + 32) != v11 )
          {
            v10 = v11;
            sub_180007414(&v10);
            v10 = *(_QWORD *)(a1 + 32);
            *(_QWORD *)(a1 + 32) = v8;
            sub_180008184(&v10);
          }
        }
      }
    }
    sub_180008184(&v11);
  }
  sub_180008184((__int64 *)ppv);
  return (unsigned int)Instance;
}
