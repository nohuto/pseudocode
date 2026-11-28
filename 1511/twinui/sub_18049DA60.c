/*
 * XREFs of sub_18049DA60 @ 0x18049DA60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049DA60(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 24);
  result = 0LL;
  if ( v2 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, v2);
    *(_DWORD *)(a1 + 24) = 0;
  }
  return result;
}
