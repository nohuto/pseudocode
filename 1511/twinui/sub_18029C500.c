/*
 * XREFs of sub_18029C500 @ 0x18029C500
 * Callers:
 *     sub_18029E850 @ 0x18029E850 (sub_18029E850.c)
 * Callees:
 *     sub_1800A32B0 @ 0x1800A32B0 (sub_1800A32B0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18029CF5C @ 0x18029CF5C (sub_18029CF5C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18029C500(_QWORD *a1)
{
  __int64 v2; // rbp
  int v3; // eax
  unsigned int v4; // ebx
  _DWORD v6[20]; // [rsp+30h] [rbp-58h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v2 = (__int64)(a1 + 2);
  sub_1800A32B0((__int64)(a1 + 2), v6);
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 56LL))(*a1, a1[1]);
  v4 = v3;
  if ( v3 >= 0 )
  {
    sub_18029CF5C(v2);
    sub_1800A3830(v2, 0);
    v4 = 0;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      1014,
      (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
      v3);
  }
  sub_1800E85E0((__int64)v6);
  return v4;
}
