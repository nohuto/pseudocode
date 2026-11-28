/*
 * XREFs of sub_1802A6018 @ 0x1802A6018
 * Callers:
 *     sub_180291E20 @ 0x180291E20 (sub_180291E20.c)
 *     sub_180292E80 @ 0x180292E80 (sub_180292E80.c)
 *     sub_180293100 @ 0x180293100 (sub_180293100.c)
 *     sub_1802A6260 @ 0x1802A6260 (sub_1802A6260.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140B50 @ 0x180140B50 (sub_180140B50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A6018(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rcx
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = (_QWORD *)(a1 + 88);
  if ( *v3 )
  {
    v10 = 0LL;
    v5 = sub_180140B50(v3, &v10);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 48LL))(v10, &v9);
      v4 = v5;
      if ( v5 >= 0 )
      {
        *a2 = v9;
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 671;
    }
    else
    {
      v6 = 669;
    }
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v5);
LABEL_9:
    sub_180008184(&v10);
    return v4;
  }
  v4 = -2147418113;
  sub_1800E45D0(
    (int)retaddr,
    667,
    (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
    -2147418113);
  return v4;
}
