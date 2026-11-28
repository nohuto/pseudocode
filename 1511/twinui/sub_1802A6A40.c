/*
 * XREFs of sub_1802A6A40 @ 0x1802A6A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800101AC @ 0x1800101AC (sub_1800101AC.c)
 *     sub_1800A2BBC @ 0x1800A2BBC (sub_1800A2BBC.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18011E080 @ 0x18011E080 (sub_18011E080.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A6A40(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rcx
  int v5; // eax
  __int64 v6; // rdi
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v9[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+60h] [rbp-18h]
  int v12; // [rsp+64h] [rbp-14h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v4 = (_DWORD *)*((_QWORD *)sub_1801355FC() + 1);
  if ( *v4 > 5u )
  {
    v12 = 0;
    v8 = a1 - 40;
    v10 = &v8;
    v11 = 8;
    sub_1800AEDB0((__int64)v4, byte_180648548, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v9);
  }
  sub_1800101AC((_DWORD *)(a1 + 224));
  v5 = sub_18011E080(a1 + 272);
  if ( v5 < 0 )
    sub_180145174((int)retaddr, 203, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v5);
  sub_1800A2BBC(a1 + 16, 0, 0, 0, 0LL);
  v6 = *(_QWORD *)(a1 + 312);
  if ( v6 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL))(v6, a2);
  return 0LL;
}
