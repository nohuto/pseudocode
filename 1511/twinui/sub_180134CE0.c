/*
 * XREFs of sub_180134CE0 @ 0x180134CE0
 * Callers:
 *     sub_1800A12C8 @ 0x1800A12C8 (sub_1800A12C8.c)
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
 * Callees:
 *     sub_180047F6C @ 0x180047F6C (sub_180047F6C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180134CE0(unsigned int *a1, __int64 a2, unsigned int a3)
{
  int v5; // eax
  int v6; // ebx
  int v8; // r9d
  int v9; // edx
  int v10; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *a1 )
  {
    if ( a3 )
    {
      *a1 = a3;
    }
    else
    {
      v10 = sub_180047F6C((__int64)a1, a2, 0);
      v6 = v10;
      if ( v10 < 0 )
      {
        v8 = v10;
        v9 = 115;
        goto LABEL_9;
      }
      *a1 = 0;
    }
    return 0LL;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 120LL))(a2, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0((int)retaddr, 96, (int)"Shell\\twinui\\ExperienceManagers\\inc\\NavigationLevelOverrideHelper.h", v5);
  }
  else
  {
    a1[1] = a3;
    v6 = 0;
  }
  if ( v6 >= 0 )
    return 0LL;
  v8 = v6;
  v9 = 110;
LABEL_9:
  sub_1800E45D0((int)retaddr, v9, (int)"Shell\\twinui\\ExperienceManagers\\inc\\NavigationLevelOverrideHelper.h", v8);
  return (unsigned int)v6;
}
