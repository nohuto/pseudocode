/*
 * XREFs of sub_180017AC0 @ 0x180017AC0
 * Callers:
 *     sub_1800183BC @ 0x1800183BC (sub_1800183BC.c)
 *     sub_180021580 @ 0x180021580 (sub_180021580.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010EF10 @ 0x18010EF10 (sub_18010EF10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180017AC0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(_QWORD, void *, _QWORD *); // rsi
  int v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 112) != 1 )
    return 2147947423LL;
  v2 = *(_QWORD *)(a1 + 128);
  v3 = *(__int64 (__fastcall **)(_QWORD, void *, _QWORD *))(*(_QWORD *)v2 + 176LL);
  if ( (char *)v3 == (char *)sub_18010EF10 )
    v4 = sub_18010EF10(v2, &unk_1805F11D0, a2);
  else
    v4 = v3(*(_QWORD *)(a1 + 128), &unk_1805F11D0, a2);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 507LL, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v4);
  return v5;
}
