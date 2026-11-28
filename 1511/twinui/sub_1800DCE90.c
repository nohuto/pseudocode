/*
 * XREFs of sub_1800DCE90 @ 0x1800DCE90
 * Callers:
 *     sub_1800DCF04 @ 0x1800DCF04 (sub_1800DCF04.c)
 *     sub_1800DEDA0 @ 0x1800DEDA0 (sub_1800DEDA0.c)
 *     sub_1804E3540 @ 0x1804E3540 (sub_1804E3540.c)
 * Callees:
 *     sub_1800DB488 @ 0x1800DB488 (sub_1800DB488.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DCE90(HWND a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  HWND v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = a1;
  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)a2 + 48LL))(a2, &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 1282LL;
  }
  else
  {
    v4 = sub_1800DB488(a3, &v9);
    v5 = v4;
    if ( v4 >= 0 )
      return 0LL;
    v7 = 1283LL;
  }
  sub_1800E45D0(retaddr, v7, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v4);
  return v5;
}
