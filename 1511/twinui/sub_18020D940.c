/*
 * XREFs of sub_18020D940 @ 0x18020D940
 * Callers:
 *     sub_18015CAE0 @ 0x18015CAE0 (sub_18015CAE0.c)
 *     sub_18015CAF0 @ 0x18015CAF0 (sub_18015CAF0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18020D940(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
    *a2 = (*(__int64 (__fastcall **)(_QWORD))(v2 + 16))(*(_QWORD *)(v2 + 16));
  else
    *a2 = 2;
  return 0LL;
}
