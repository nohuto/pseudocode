/*
 * XREFs of sub_180116030 @ 0x180116030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801160C0 @ 0x1801160C0 (sub_1801160C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180116030(__int64 a1)
{
  unsigned int v1; // esi
  unsigned int v2; // ebp
  __int64 (__fastcall *v3)(_QWORD, _QWORD, _QWORD, _QWORD); // rdi

  v1 = *(_DWORD *)(a1 + 36);
  v2 = *(_DWORD *)(a1 + 32);
  v3 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 56LL);
  if ( v3 == sub_1801160C0 )
    return sub_1801160C0(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 16), v2, v1);
  else
    return v3(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 16), v2, v1);
}
