/*
 * XREFs of sub_1801F20E0 @ 0x1801F20E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F20E0(__int64 a1, int a2)
{
  char v2; // al

  v2 = *(_BYTE *)(a1 + 49);
  *(_BYTE *)(a1 + 49) = 1;
  if ( !v2
    && (!*(_BYTE *)(a1 + 48)
     || !a2
     || (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 32LL))(*(_QWORD *)(a1 + 40)) < 0) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 328LL))(*(_QWORD *)(a1 + 40));
  }
  return 0LL;
}
