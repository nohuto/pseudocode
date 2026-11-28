/*
 * XREFs of sub_180403B40 @ 0x180403B40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180403B40(__int64 a1)
{
  unsigned int v1; // esi

  v1 = *(_DWORD *)(a1 + 104);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 96) + 32LL))(*(_QWORD *)(a1 + 96), v1);
  return 0LL;
}
