/*
 * XREFs of sub_1802B0AE0 @ 0x1802B0AE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802B0AE0(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 88);
  result = 0LL;
  if ( v2 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, v2);
    *(_DWORD *)(a1 + 88) = 0;
  }
  return result;
}
