/*
 * XREFs of sub_18046C420 @ 0x18046C420
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18046C420(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // edi

  v1 = *(_QWORD *)(a1 + 232);
  v2 = 0;
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 168LL))(*(_QWORD *)(a1 + 232));
  else
    return (unsigned int)-2147467259;
  return v2;
}
