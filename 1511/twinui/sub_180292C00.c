/*
 * XREFs of sub_180292C00 @ 0x180292C00
 * Callers:
 *     sub_180292CF0 @ 0x180292CF0 (sub_180292CF0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180292C00(__int64 a1)
{
  _DWORD *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  _BYTE v6[32]; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (_DWORD *)*((_QWORD *)sub_1801355FC() + 1);
  if ( *v2 > 5u )
    sub_1800AEDB0((__int64)v2, byte_180645554, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v6);
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8LL) + 24LL))(*(_QWORD *)(a1 + 64) + 8LL);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      186,
      (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      v3);
  return v4;
}
