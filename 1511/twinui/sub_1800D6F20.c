/*
 * XREFs of sub_1800D6F20 @ 0x1800D6F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D6F20(__int64 a1, _QWORD *a2, void (__fastcall ***a3)(_QWORD, __int64 *, __int64))
{
  __int64 v4; // rax
  __int64 v5; // rdi

  v4 = *a2 - 0x450A6FF9BD9A9815LL;
  if ( *a2 == 0x450A6FF9BD9A9815LL )
    v4 = a2[1] + 0x709B06A37B517E49LL;
  if ( !v4 )
  {
    v5 = a1 + 72;
    sub_1800CE624((__int64 *)(a1 + 72));
    (**a3)(a3, &qword_1805F5018, v5);
  }
  return 0LL;
}
