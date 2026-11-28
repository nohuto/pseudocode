/*
 * XREFs of sub_1801FC070 @ 0x1801FC070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801FC070(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 96) )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 136) + 152LL))(a1 - 136);
  return result;
}
