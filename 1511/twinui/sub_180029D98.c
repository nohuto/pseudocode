/*
 * XREFs of sub_180029D98 @ 0x180029D98
 * Callers:
 *     sub_18002A4CC @ 0x18002A4CC (sub_18002A4CC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180110CC0 @ 0x180110CC0 (sub_180110CC0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180029D98(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64 *),
        __int64 a4)
{
  __int64 *v7; // rbx
  __int64 (__fastcall *v8)(_QWORD, void *, __int64 *); // rdi
  int v9; // eax
  unsigned int v10; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  sub_1800B55AC(a1 + 32, a2);
  sub_1800D14D8(a1 + 48, a4);
  v7 = (__int64 *)(a1 + 120);
  sub_180008184(v7);
  v8 = **a3;
  if ( (char *)v8 == (char *)sub_180110CC0 )
    v9 = sub_180110CC0(a3, &unk_18060BA10, v7);
  else
    v9 = v8(a3, &unk_18060BA10, v7);
  v10 = v9;
  if ( v9 < 0 )
    sub_1800E45D0(retaddr, 44LL, "shell\\twinui\\multitaskingview\\lib\\snapassistviewcontroller.cpp", (unsigned int)v9);
  return v10;
}
