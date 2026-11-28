/*
 * XREFs of sub_18029DDC0 @ 0x18029DDC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180119998 @ 0x180119998 (sub_180119998.c)
 *     sub_180140B50 @ 0x180140B50 (sub_180140B50.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E10E8 @ 0x1801E10E8 (sub_1801E10E8.c)
 *     sub_18029AAC0 @ 0x18029AAC0 (sub_18029AAC0.c)
 *     sub_18029AFB0 @ 0x18029AFB0 (sub_18029AFB0.c)
 *     sub_18029BA08 @ 0x18029BA08 (sub_18029BA08.c)
 *     sub_18029C210 @ 0x18029C210 (sub_18029C210.c)
 *     sub_18029D03C @ 0x18029D03C (sub_18029D03C.c)
 *     sub_1803E0A28 @ 0x1803E0A28 (sub_1803E0A28.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18029DDC0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v8; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v10; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v11; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12[2]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v13[40]; // [rsp+68h] [rbp-A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1D0h] [rbp+C8h]

  v12[1] = -2LL;
  sub_18029BA08(v13, a2);
  sub_18029AFB0((__int64)v13);
  v8 = 0LL;
  v4 = sub_180140B50((_QWORD *)(a2 + 24), &v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_QWORD *)&v10 = sub_18029DC50;
    DWORD2(v10) = 0;
    v11 = v10;
    sub_1803E0A28(&v10, a1 - 48, &v11);
    sub_1801E10E8(&v9, v10);
    *(_QWORD *)&v11 = v12;
    sub_1800B7AE8(v12, &v9);
    sub_18029AAC0(&v11, v12);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v8 + 64LL))(v8, v11, a1 + 16);
    v5 = v6;
    if ( v6 >= 0 )
    {
      sub_18029D03C((__int64)v13);
      sub_1800A3830((__int64)v13, 0);
      v5 = 0;
    }
    else
    {
      sub_1800E45D0(
        (int)retaddr,
        579,
        (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
        v6);
    }
    sub_180119998((__int64 *)&v11);
    sub_1800D9E60(&v9);
    sub_180119998((__int64 *)&v10);
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      552,
      (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
      v4);
  }
  sub_180008184(&v8);
  sub_18029C210(v13);
  return v5;
}
