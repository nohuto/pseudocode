/*
 * XREFs of sub_180272500 @ 0x180272500
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180271EDC @ 0x180271EDC (sub_180271EDC.c)
 */

__int64 __fastcall sub_180272500(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 result; // rax

  *a5 = 0;
  result = sub_180271EDC(a1, a2, 8, a3, a4);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 80) + 56LL))(*(_QWORD *)(a1 + 80), a5);
  return result;
}
