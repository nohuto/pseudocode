/*
 * XREFs of sub_1802A5D20 @ 0x1802A5D20
 * Callers:
 *     sub_1802A58B4 @ 0x1802A58B4 (sub_1802A58B4.c)
 *     sub_1802A5A08 @ 0x1802A5A08 (sub_1802A5A08.c)
 *     sub_1802A5B84 @ 0x1802A5B84 (sub_1802A5B84.c)
 *     sub_1802A6170 @ 0x1802A6170 (sub_1802A6170.c)
 *     sub_1802A6940 @ 0x1802A6940 (sub_1802A6940.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A5D20(__int64 a1)
{
  unsigned int v2; // ebp

  *(_QWORD *)(a1 + 40) = 0LL;
  v2 = *(_DWORD *)(a1 + 56);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48), v2);
    *(_DWORD *)(a1 + 56) = 0;
  }
  return sub_180008184((__int64 *)(a1 + 48));
}
