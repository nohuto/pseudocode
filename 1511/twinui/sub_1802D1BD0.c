/*
 * XREFs of sub_1802D1BD0 @ 0x1802D1BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D1BD0(__int64 a1, __int64 a2, int a3)
{
  void *v5; // rcx
  BOOL v6; // eax
  unsigned int v7; // ecx

  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 64LL))(a2, 0LL);
  v5 = *(void **)(a1 + 24);
  *(_DWORD *)(a1 + 32) = a3;
  v6 = SetEvent(v5);
  v7 = 0;
  if ( !v6 )
    return (unsigned int)sub_1800B1F90();
  return v7;
}
