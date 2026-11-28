/*
 * XREFs of sub_18030E0A0 @ 0x18030E0A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18030E0A0(_BYTE *a1, _DWORD *a2)
{
  *a2 = 0;
  if ( a1[1354] && !(*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 352LL))(a1) )
    *a2 |= 1u;
  return 0LL;
}
