/*
 * XREFs of sub_180020554 @ 0x180020554
 * Callers:
 *     sub_180020530 @ 0x180020530 (sub_180020530.c)
 * Callees:
 *     sub_1800205C0 @ 0x1800205C0 (sub_1800205C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E4E20 @ 0x1801E4E20 (sub_1801E4E20.c)
 */

__int64 __fastcall sub_180020554(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(_QWORD); // rdi
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 != 4 )
  {
    sub_1801E4E20(retaddr, 2674LL, "internal\\sdk\\inc\\wil\\resource.h");
    __debugbreak();
  }
  v3 = *(_QWORD *)(a1 + 112);
  if ( !v3 )
    __fastfail(7u);
  v4 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL);
  if ( v4 == sub_1800205C0 )
    return sub_1800205C0(*(_QWORD *)(a1 + 112));
  else
    return ((__int64 (__fastcall *)(_QWORD, __int64))v4)(*(_QWORD *)(a1 + 112), a2);
}
