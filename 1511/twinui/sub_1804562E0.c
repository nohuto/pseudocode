/*
 * XREFs of sub_1804562E0 @ 0x1804562E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804562E0(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 408);
  *(_BYTE *)(a1 + 988) = 0;
  *(_BYTE *)(v1 + 456) = 0;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 616) + 32LL))(
           *(_QWORD *)(a1 + 616),
           0LL,
           0LL);
}
