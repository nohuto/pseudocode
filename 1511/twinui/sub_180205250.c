/*
 * XREFs of sub_180205250 @ 0x180205250
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180205250(__int64 a1)
{
  unsigned int v1; // ebp

  v1 = *(_DWORD *)(a1 + 144);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 168) + 32LL))(*(_QWORD *)(a1 + 168), v1);
    *(_DWORD *)(a1 + 144) = 0;
  }
  sub_1800CE624((__int64 *)(a1 + 168));
  return 0LL;
}
