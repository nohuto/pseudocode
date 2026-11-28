/*
 * XREFs of sub_1802A8200 @ 0x1802A8200
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C24F0 @ 0x1800C24F0 (sub_1800C24F0.c)
 *     sub_1801373DC @ 0x1801373DC (sub_1801373DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A8200(__int64 a1, __int64 a2)
{
  int v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1801373DC(a2, *(_QWORD *)(a1 + 72));
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 64LL))(a2, &v5) >= 0 && v5 )
    sub_1800C24F0(a1 - 72, a2);
  return 0LL;
}
