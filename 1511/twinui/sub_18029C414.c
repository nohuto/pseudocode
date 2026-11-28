/*
 * XREFs of sub_18029C414 @ 0x18029C414
 * Callers:
 *     sub_18029E840 @ 0x18029E840 (sub_18029E840.c)
 * Callees:
 *     sub_1800A32B0 @ 0x1800A32B0 (sub_1800A32B0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E85E0 @ 0x1800E85E0 (sub_1800E85E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18029AB18 @ 0x18029AB18 (sub_18029AB18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18029C414(_QWORD *a1)
{
  __int64 v2; // rbp
  __int64 v3; // r9
  int v4; // eax
  unsigned int v5; // ebx
  _DWORD v7[20]; // [rsp+30h] [rbp-68h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]

  v2 = (__int64)(a1 + 4);
  sub_1800A32B0((__int64)(a1 + 4), v7);
  LOBYTE(v3) = *((_BYTE *)a1 + 24);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64))(*(_QWORD *)*a1 + 48LL))(
         *a1,
         a1[1],
         a1[2],
         v3,
         -2LL);
  v5 = v4;
  if ( v4 >= 0 )
  {
    sub_18029AB18(v2);
    sub_1800A3830(v2, 0);
    v5 = 0;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      985,
      (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
      v4);
  }
  sub_1800E85E0((__int64)v7);
  return v5;
}
