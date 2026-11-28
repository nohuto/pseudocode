/*
 * XREFs of sub_180389A80 @ 0x180389A80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180389A80(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147500037LL;
  if ( *(_QWORD *)(a1 + 48) )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 48))(*(_QWORD *)(a1 + 48), a2, a3);
  return result;
}
