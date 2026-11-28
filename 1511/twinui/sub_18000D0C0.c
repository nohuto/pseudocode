/*
 * XREFs of sub_18000D0C0 @ 0x18000D0C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000D13C @ 0x18000D13C (sub_18000D13C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18000D0C0(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  HWND v4; // rax
  __int64 v6; // rdx
  __int64 v7; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_18000D13C();
  v3 = v2;
  if ( v2 < 0 )
  {
    v6 = 898LL;
LABEL_7:
    v7 = (unsigned int)v2;
    goto LABEL_9;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 736) + 24LL))(*(_QWORD *)(a1 + 736));
  v3 = v2;
  if ( v2 < 0 )
  {
    v6 = 899LL;
    goto LABEL_7;
  }
  v4 = (HWND)sub_18011E1C8(*(_QWORD *)(a1 + 424));
  if ( SetForegroundWindow(v4) )
    return 0LL;
  v3 = -2147024891;
  v6 = 900LL;
  v7 = 2147942405LL;
LABEL_9:
  sub_1800E45D0(retaddr, v6, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", v7);
  return v3;
}
