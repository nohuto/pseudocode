/*
 * XREFs of sub_1805B5710 @ 0x1805B5710
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805B5710(__int64 a1)
{
  int v1; // ebp
  unsigned int v3; // eax

  v1 = 0;
  *(_BYTE *)(a1 + 453) = 0;
  if ( (*(_BYTE *)(a1 + 616) & 1) != 0 )
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 624) + 32LL))(*(_QWORD *)(a1 + 624));
  if ( (*(_BYTE *)(a1 + 616) & 2) != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 632) + 32LL))(*(_QWORD *)(a1 + 632));
    if ( v1 >= 0 )
      return v3;
  }
  return (unsigned int)v1;
}
