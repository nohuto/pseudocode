/*
 * XREFs of sub_1801F2F40 @ 0x1801F2F40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F2F40(__int64 a1)
{
  int v2; // esi

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 272LL))(*(_QWORD *)(a1 + 16));
  if ( v2 < 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 168LL))(*(_QWORD *)(a1 + 16), 0LL);
  return (unsigned int)v2;
}
