/*
 * XREFs of sub_1802D9FF0 @ 0x1802D9FF0
 * Callers:
 *     sub_180163160 @ 0x180163160 (sub_180163160.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D9FF0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 200);
  if ( v1 )
  {
    if ( *(_DWORD *)(a1 + 240) == 3 )
      return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 24LL))(*(_QWORD *)(a1 + 200));
  }
  return result;
}
