/*
 * XREFs of sub_1802DA7B0 @ 0x1802DA7B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DA7B0(__int64 a1)
{
  __int64 result; // rax

  if ( !*(_BYTE *)(a1 + 214) )
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 224) + 240LL))(*(_QWORD *)(a1 + 224));
  return result;
}
