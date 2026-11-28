/*
 * XREFs of sub_1802A6800 @ 0x1802A6800
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A6800(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rcx
  void (__fastcall ***v5)(_QWORD, __int64); // rdi
  HWND v6; // rax
  _BYTE v8[32]; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v4 = (_DWORD *)*((_QWORD *)sub_1801355FC() + 1);
  if ( *v4 > 5u )
    sub_1800AEDB0((__int64)v4, byte_1806485CD, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v8);
  v5 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 312);
  if ( v5 )
    (**v5)(v5, a2);
  v6 = (HWND)sub_18011E1C8(*(int (__fastcall ****)(_QWORD, void *, __int64 *))(a2 + 32));
  if ( !v6 || SetPropW(v6, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT) )
    return 0LL;
  sub_1800E45D0(
    (int)retaddr,
    95,
    (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
    -2147467259);
  return 2147500037LL;
}
