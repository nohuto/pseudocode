/*
 * XREFs of sub_1800ED4D8 @ 0x1800ED4D8
 * Callers:
 *     sub_1800F0E8C @ 0x1800F0E8C (sub_1800F0E8C.c)
 *     sub_18022C280 @ 0x18022C280 (sub_18022C280.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800ED4D8(__int64 a1)
{
  unsigned int v1; // ebp
  __int64 v3; // rsi
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 168);
  if ( v1 )
  {
    v3 = *(_QWORD *)(a1 + 192);
    if ( v3 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 32LL))(*(_QWORD *)(a1 + 192), v1);
      *(_DWORD *)(a1 + 168) = 0;
      *(_DWORD *)(a1 + 392) = 0;
    }
  }
  return result;
}
