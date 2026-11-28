/*
 * XREFs of sub_18010AFB0 @ 0x18010AFB0
 * Callers:
 *     sub_1800AC3A0 @ 0x1800AC3A0 (sub_1800AC3A0.c)
 *     sub_180108E60 @ 0x180108E60 (sub_180108E60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010E8CC @ 0x18010E8CC (sub_18010E8CC.c)
 *     sub_180134E90 @ 0x180134E90 (sub_180134E90.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18010AFB0(__int64 a1)
{
  int v1; // ebx
  _DWORD *v2; // rsi
  int v3; // eax
  int v4; // eax
  _QWORD *v5; // rcx
  int v6; // eax
  int v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v10 = 0;
  v2 = (_DWORD *)(a1 + 332);
  v3 = *(_DWORD *)(a1 + 332);
  if ( v3 )
  {
    v4 = v3 - 1;
    *v2 = v4;
    if ( !v4 )
    {
      v5 = (_QWORD *)(a1 + 120);
      if ( *v5 )
      {
        v11 = 0LL;
        v6 = sub_180134E90(v5, &v11);
        v1 = v6;
        if ( v6 < 0 )
          sub_180145174(
            retaddr,
            173LL,
            "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
            (unsigned int)v6);
        v10 = v1;
        if ( v1 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11);
          v1 = v7;
          if ( v7 < 0 )
            sub_180145174(
              retaddr,
              176LL,
              "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
              (unsigned int)v7);
          v10 = v1;
        }
        sub_180008184(&v11);
      }
    }
  }
  sub_18010E8CC(&v10, v2);
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 182, (int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp", v1);
  return (unsigned int)v1;
}
