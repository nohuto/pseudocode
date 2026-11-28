/*
 * XREFs of sub_1802A6CC0 @ 0x1802A6CC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18011E080 @ 0x18011E080 (sub_18011E080.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18028FD24 @ 0x18028FD24 (sub_18028FD24.c)
 */

__int64 __fastcall sub_1802A6CC0(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rcx
  __int64 v5; // r8
  int v6; // eax
  __int64 v7; // rsi
  int v8; // eax
  _BYTE v10[32]; // [rsp+30h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v4 = (_DWORD *)*((_QWORD *)sub_1801355FC() + 1);
  if ( *v4 > 5u )
    sub_1800AEDB0((__int64)v4, byte_18064858E, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v10);
  if ( a1 == 40 )
    v5 = 0LL;
  else
    v5 = a1 - 32;
  v6 = sub_18028FD24((_DWORD *)(a1 + 224), *(_DWORD *)(a1 + 216), v5, *(_QWORD *)(a2 + 32));
  if ( v6 < 0 )
    sub_180145174((int)retaddr, 104, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v6);
  v7 = *(_QWORD *)(a1 + 312);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v7 + 56LL))(*(_QWORD *)(a1 + 312), a2);
  v8 = sub_18011E080(a1 + 240);
  if ( v8 < 0 )
    sub_180145174((int)retaddr, 109, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v8);
  return 0LL;
}
