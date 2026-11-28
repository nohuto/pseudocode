/*
 * XREFs of sub_1803F98A0 @ 0x1803F98A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F98A0(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a2 + 488LL))(*a2, a2[1]);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 35;
LABEL_5:
    sub_1800E45D0(
      (int)retaddr,
      v7,
      (int)"shell\\twinui\\multitaskingview\\lib\\switchitemcloseanimationcoordinator.cpp",
      v5);
    return v6;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*a2 + 496LL))(*a2, 7LL, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 36;
    goto LABEL_5;
  }
  return v6;
}
