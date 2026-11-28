/*
 * XREFs of sub_18029C318 @ 0x18029C318
 * Callers:
 *     sub_18029DC20 @ 0x18029DC20 (sub_18029DC20.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180119998 @ 0x180119998 (sub_180119998.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E1134 @ 0x1801E1134 (sub_1801E1134.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18029C318(__int64 *a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // eax
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  char v12; // [rsp+60h] [rbp+18h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 48LL))(a3, &v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(
      (int)retaddr,
      568,
      (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
      v6);
    return v7;
  }
  if ( v12 )
  {
    v13 = 0LL;
    v9 = sub_1801E1134(a1, &v13);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = 572;
LABEL_9:
      sub_1800E45D0(
        (int)retaddr,
        v10,
        (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
        v9);
      sub_180119998(&v13);
      return v7;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, a2, a3);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = 573;
      goto LABEL_9;
    }
    sub_180119998(&v13);
  }
  return 0LL;
}
