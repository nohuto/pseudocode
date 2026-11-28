/*
 * XREFs of sub_1802F04B0 @ 0x1802F04B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F04B0(__int64 a1, __int64 a2)
{
  int v3; // esi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v6 = 0LL;
  sub_180008184(&v6);
  if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 72))(*(_QWORD *)(a1 + 72), &unk_1806B7748, &v6) < 0
    || (v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 56LL))(v6, a2), v3 >= 0) )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 80) + 80LL))(*(_QWORD *)(a1 + 80), a2);
  }
  sub_180008184(&v6);
  return (unsigned int)v3;
}
