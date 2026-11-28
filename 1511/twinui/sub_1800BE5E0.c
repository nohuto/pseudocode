/*
 * XREFs of sub_1800BE5E0 @ 0x1800BE5E0
 * Callers:
 *     sub_1800BE650 @ 0x1800BE650 (sub_1800BE650.c)
 * Callees:
 *     sub_1800BD3C0 @ 0x1800BD3C0 (sub_1800BD3C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BE5E0(__int64 a1, void **a2)
{
  __int64 (__fastcall *v2)(__int64, const IID *, void **); // rdi
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(__int64 (__fastcall **)(__int64, const IID *, void **))(**(_QWORD **)(a1 + 48) + 40LL);
  if ( v2 == sub_1800BD3C0 )
    v3 = sub_1800BD3C0(*(_QWORD *)(a1 + 48), (const IID *)dword_1805EF050, a2);
  else
    v3 = v2(*(_QWORD *)(a1 + 48), (const IID *)dword_1805EF050, a2);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(retaddr, 190LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", (unsigned int)v3);
  return v4;
}
