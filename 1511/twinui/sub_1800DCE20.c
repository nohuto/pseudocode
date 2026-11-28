/*
 * XREFs of sub_1800DCE20 @ 0x1800DCE20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DCE20(__int64 a1, _QWORD *a2, void (__fastcall ***a3)(_QWORD, __int64 *, __int64))
{
  __int64 v4; // rax
  __int64 v5; // rdi

  v4 = *a2 - 0x4A7E037DB19132E0LL;
  if ( *a2 == 0x4A7E037DB19132E0LL )
    v4 = a2[1] + 0x22EFAC2114481C53LL;
  if ( !v4 )
  {
    v5 = a1 + 80;
    sub_1800CE624((__int64 *)(a1 + 80));
    (**a3)(a3, &qword_18060BF60, v5);
  }
  return 0LL;
}
