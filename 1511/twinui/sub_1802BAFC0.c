/*
 * XREFs of sub_1802BAFC0 @ 0x1802BAFC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180284C40 @ 0x180284C40 (sub_180284C40.c)
 */

__int64 __fastcall sub_1802BAFC0(__int64 a1)
{
  __int64 *v1; // r15
  __int64 v2; // rsi
  __int64 v3; // r14
  __int64 v5; // r14

  v1 = (__int64 *)(a1 + 176);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 176);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 48LL))(*(_QWORD *)(a1 + 176));
    sub_1800CE624(v1);
  }
  v5 = *(_QWORD *)(a1 + 112);
  if ( v5 )
  {
    if ( a1 != 16 )
      v2 = a1 + 48;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v5 + 80LL))(*(_QWORD *)(a1 + 112), v2);
    sub_1800CE624((__int64 *)(a1 + 112));
  }
  sub_180284C40(a1 + 256);
  return 0LL;
}
