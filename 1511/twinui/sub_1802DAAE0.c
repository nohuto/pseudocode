/*
 * XREFs of sub_1802DAAE0 @ 0x1802DAAE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DAAE0(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 176);
  if ( v2 )
  {
    if ( *(_BYTE *)(a1 + 361) )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 200LL))(*(_QWORD *)(a1 + 176), a2);
  }
  return result;
}
