/*
 * XREFs of sub_1804E78A0 @ 0x1804E78A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804E78A0(__int64 a1)
{
  unsigned int v1; // ebp

  v1 = *(_DWORD *)(a1 + 104);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 88) + 32LL))(*(_QWORD *)(a1 + 88), v1);
    *(_DWORD *)(a1 + 104) = 0;
  }
  return 0LL;
}
