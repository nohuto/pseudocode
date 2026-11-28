/*
 * XREFs of sub_180131CDC @ 0x180131CDC
 * Callers:
 *     sub_18000C644 @ 0x18000C644 (sub_18000C644.c)
 *     sub_1800A5670 @ 0x1800A5670 (sub_1800A5670.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A6100 @ 0x1800A6100 (sub_1800A6100.c)
 *     sub_1800A6430 @ 0x1800A6430 (sub_1800A6430.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F2F80 @ 0x1800F2F80 (sub_1800F2F80.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180131CDC(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 (__fastcall *v5)(__int64, __int128 *); // rdi
  int v6; // eax
  __int64 v7; // rdi
  int v9; // r9d
  int v10; // edx
  bool v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12[2]; // [rsp+28h] [rbp-28h] BYREF
  __int128 v13; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+8h]

  v12[1] = -2LL;
  v2 = sub_1800A6100(*(_QWORD *)a1, **(_QWORD **)(a1 + 8), &v11);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800E45D0((int)retaddr, 2001, (int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v2);
  }
  else
  {
    if ( !v11 )
      return 0LL;
    v12[0] = 0LL;
    v4 = sub_1800A6430(*(_QWORD *)a1, **(_QWORD **)(a1 + 8), v12);
    v3 = v4;
    if ( v4 < 0 )
    {
      v9 = v4;
      v10 = 2007;
    }
    else
    {
      v5 = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v12[0] + 112LL);
      if ( v5 == sub_1800F2F80 )
        v6 = sub_1800F2F80(v12[0], &v13);
      else
        v6 = v5(v12[0], &v13);
      v3 = v6;
      if ( v6 >= 0 )
      {
        **(_DWORD **)(a1 + 16) = HIDWORD(v13) - DWORD1(v13);
        v7 = v12[0];
        if ( v12[0] )
        {
          v12[0] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
        return 0LL;
      }
      v9 = v6;
      v10 = 2008;
    }
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v9);
    sub_180008184(v12);
  }
  return v3;
}
