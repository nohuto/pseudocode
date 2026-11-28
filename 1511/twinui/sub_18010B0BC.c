/*
 * XREFs of sub_18010B0BC @ 0x18010B0BC
 * Callers:
 *     sub_18010AE10 @ 0x18010AE10 (sub_18010AE10.c)
 *     sub_18010AF80 @ 0x18010AF80 (sub_18010AF80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010B534 @ 0x18010B534 (sub_18010B534.c)
 *     sub_180134E90 @ 0x180134E90 (sub_180134E90.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18010B0BC(__int64 a1)
{
  int v2; // ebx
  _QWORD *v3; // rcx
  int v4; // eax
  int v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v8 = 0;
  v3 = (_QWORD *)(a1 + 136);
  if ( *v3 )
  {
    v9 = 0LL;
    v4 = sub_180134E90(v3, &v9);
    v2 = v4;
    if ( v4 < 0 )
      sub_180145174(
        retaddr,
        145LL,
        "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        (unsigned int)v4);
    v8 = v2;
    if ( v2 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL))(v9);
      v2 = v5;
      if ( v5 < 0 )
        sub_180145174(
          retaddr,
          148LL,
          "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
          (unsigned int)v5);
      v8 = v2;
    }
    sub_180008184(&v9);
  }
  sub_18010B534(&v8, a1 + 348);
  if ( v2 < 0 )
    sub_1800E45D0((int)retaddr, 153, (int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp", v2);
  return (unsigned int)v2;
}
