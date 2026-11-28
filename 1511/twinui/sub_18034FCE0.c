/*
 * XREFs of sub_18034FCE0 @ 0x18034FCE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18034FCE0(__int64 a1, int a2)
{
  unsigned int v2; // esi

  v2 = -2147467259;
  if ( a2 == 26 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 296LL))(*(_QWORD *)(a1 + 8));
  else
    return (unsigned int)-2147024809;
  return v2;
}
