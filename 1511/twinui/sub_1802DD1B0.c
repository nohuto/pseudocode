/*
 * XREFs of sub_1802DD1B0 @ 0x1802DD1B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DD1B0(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // edx

  v1 = *(_QWORD *)(a1 + 152);
  v2 = -2147467259;
  if ( v1 )
    return (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v1 + 680LL))(
             *(_QWORD *)(a1 + 152),
             2147500037LL) == 0;
  return v2;
}
