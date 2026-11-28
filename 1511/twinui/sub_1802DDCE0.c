/*
 * XREFs of sub_1802DDCE0 @ 0x1802DDCE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DDCE0(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // edi

  v1 = *(_QWORD *)(a1 + 152);
  v2 = -2147467259;
  if ( v1 )
    return (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 672LL))(*(_QWORD *)(a1 + 152)) == 0
         ? 0x80004005
         : 0;
  return v2;
}
