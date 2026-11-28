/*
 * XREFs of sub_1800A00BC @ 0x1800A00BC
 * Callers:
 *     sub_18009F960 @ 0x18009F960 (sub_18009F960.c)
 *     sub_1800A0B24 @ 0x1800A0B24 (sub_1800A0B24.c)
 * Callees:
 *     sub_18000CEB0 @ 0x18000CEB0 (sub_18000CEB0.c)
 *     sub_18000ED70 @ 0x18000ED70 (sub_18000ED70.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180108940 @ 0x180108940 (sub_180108940.c)
 *     sub_180108A50 @ 0x180108A50 (sub_180108A50.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800A00BC(__int64 a1, char a2)
{
  int v4; // r14d
  __int64 v5; // rdi
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  __int64 (__fastcall *v9)(__int64); // rdi
  __int64 (__fastcall *v11)(_QWORD, __int64); // rdi
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2 & 2;
  if ( (a2 & 2) != 0
    || ((v11 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 32LL), v11 != sub_180108A50)
      ? (v12 = v11(*(_QWORD *)(a1 + 88), a1))
      : (v12 = sub_180108A50(*(_QWORD *)(a1 + 88), a1)),
        v13 = v12,
        v12 >= 0) )
  {
    *(_DWORD *)(a1 + 72) = 0;
    *(_DWORD *)(a1 + 76) = 0;
    v5 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 48) = 2;
    if ( *(_DWORD *)(a1 + 80) )
    {
      *(_DWORD *)(a1 + 80) = 4;
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 120LL))(v5, 4LL);
      v7 = v6;
      if ( v6 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          96LL,
          "Shell\\twinui\\ExperienceManagers\\inc\\NavigationLevelOverrideHelper.h",
          (unsigned int)v6);
      }
      else
      {
        *(_DWORD *)(a1 + 84) = 4;
        v7 = 0;
      }
      if ( v7 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          110LL,
          "Shell\\twinui\\ExperienceManagers\\inc\\NavigationLevelOverrideHelper.h",
          (unsigned int)v7);
LABEL_7:
        if ( v7 < 0 )
          sub_180145174(
            retaddr,
            995LL,
            "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
            (unsigned int)v7);
        if ( (a2 & 1) != 0
          || (v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 24) + 64LL))(*(_QWORD *)(a1 + 24)), v8 >= 0)
          || (sub_180145174(
                retaddr,
                998LL,
                "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
                (unsigned int)v8),
              (a2 & 4) == 0) )
        {
          if ( !v4 )
          {
            v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 24LL))(*(_QWORD *)(a1 + 24), 0LL);
            v13 = v14;
            if ( v14 < 0 )
            {
              v15 = (unsigned int)v14;
              v16 = 1010LL;
              goto LABEL_27;
            }
            (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88), a1);
          }
          v9 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)(a1 + 88) + 56LL);
          if ( v9 == sub_18000CEB0 )
          {
            sub_18000CEB0(*(_QWORD *)(a1 + 88));
          }
          else if ( v9 == sub_18000ED70 )
          {
            sub_18000ED70(*(_QWORD *)(a1 + 88));
          }
          else if ( (char *)v9 == (char *)sub_180108940 )
          {
            sub_180108940(*(_QWORD *)(a1 + 88), a1);
          }
          else
          {
            ((void (__fastcall *)(_QWORD, __int64))v9)(*(_QWORD *)(a1 + 88), a1);
          }
        }
        else
        {
          v17 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 72LL))(*(_QWORD *)(a1 + 88), a1);
          if ( v17 < 0 )
            sub_180145174(
              retaddr,
              1001LL,
              "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
              (unsigned int)v17);
        }
        return 0LL;
      }
    }
    v7 = 0;
    goto LABEL_7;
  }
  v15 = (unsigned int)v12;
  v16 = 988LL;
LABEL_27:
  sub_1800E45D0(retaddr, v16, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", v15);
  return v13;
}
