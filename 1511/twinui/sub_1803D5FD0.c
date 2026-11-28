/*
 * XREFs of sub_1803D5FD0 @ 0x1803D5FD0
 * Callers:
 *     sub_1803D9040 @ 0x1803D9040 (sub_1803D9040.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803D5FD0(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  _BYTE v6[16]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *))(*(_QWORD *)*a1 + 56LL))(*a1, 10LL, v6);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1632;
LABEL_3:
    sub_1800E45D0(
      (int)retaddr,
      v4,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v2);
    return v3;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)a1[1] + 64LL))(a1[1], v6);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1633;
    goto LABEL_3;
  }
  return 0LL;
}
