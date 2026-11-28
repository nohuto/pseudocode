/*
 * XREFs of sub_1800A1ABC @ 0x1800A1ABC
 * Callers:
 *     sub_180046550 @ 0x180046550 (sub_180046550.c)
 *     sub_1800A1BC0 @ 0x1800A1BC0 (sub_1800A1BC0.c)
 * Callees:
 *     sub_18000C8E0 @ 0x18000C8E0 (sub_18000C8E0.c)
 *     sub_18000EA10 @ 0x18000EA10 (sub_18000EA10.c)
 *     sub_180047F10 @ 0x180047F10 (sub_180047F10.c)
 *     sub_180047F6C @ 0x180047F6C (sub_180047F6C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180118C50 @ 0x180118C50 (sub_180118C50.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800A1ABC(__int64 a1, int a2)
{
  char *v2; // rdi
  __int64 v5; // r8
  char v7; // bp
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64, char); // rsi
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // r8d
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)(a1 + 61);
  *(_BYTE *)(a1 + 61) = a2 != 0;
  sub_180118C50(a1 + 61);
  if ( *(_QWORD *)(a1 + 32) )
  {
    v7 = *v2;
    v8 = *(_QWORD *)(a1 + 88);
    v9 = *(__int64 (__fastcall **)(__int64, __int64, char))(*(_QWORD *)v8 + 96LL);
    if ( v9 == sub_18000C8E0 )
    {
      v10 = sub_18000C8E0(v8, a1, v7);
    }
    else if ( v9 == sub_18000EA10 )
    {
      v10 = sub_18000EA10(v8, a1, v7);
    }
    else
    {
      LOBYTE(v5) = v7;
      v10 = v9(*(_QWORD *)(a1 + 88), a1, v5);
    }
    if ( v10 < 0 )
      sub_180145174(
        retaddr,
        212LL,
        "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (unsigned int)v10);
    v11 = *(_QWORD *)(a1 + 32);
    if ( v11 )
    {
      if ( !a2 )
      {
        v12 = *(_DWORD *)(a1 + 80);
        if ( v12 )
        {
          v13 = sub_180047F6C(a1 + 80, v11, v12);
          if ( v13 >= 0 )
          {
            *(_DWORD *)(a1 + 80) = 0;
            return 0LL;
          }
          v14 = (unsigned int)v13;
          v15 = 171LL;
        }
        else
        {
          v14 = 2147947423LL;
          v15 = 168LL;
        }
        sub_1800E45D0(retaddr, v15, "Shell\\twinui\\ExperienceManagers\\inc\\NavigationLevelOverrideHelper.h", v14);
        return 0LL;
      }
      sub_180047F10((int *)(a1 + 80), v11);
    }
  }
  return 0LL;
}
