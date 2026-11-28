/*
 * XREFs of sub_1802DDAE0 @ 0x1802DDAE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DDAE0(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v3; // esi

  v1 = *(_QWORD *)(a1 + 152);
  v3 = 1;
  if ( v1 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v1 + 296LL))(v1) )
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 152) + 288LL))(
             *(_QWORD *)(a1 + 152),
             0LL,
             4LL);
  return v3;
}
