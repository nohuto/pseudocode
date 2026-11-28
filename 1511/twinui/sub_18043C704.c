/*
 * XREFs of sub_18043C704 @ 0x18043C704
 * Callers:
 *     sub_18043C890 @ 0x18043C890 (sub_18043C890.c)
 *     sub_18043CE30 @ 0x18043CE30 (sub_18043CE30.c)
 * Callees:
 *     sub_180054D24 @ 0x180054D24 (sub_180054D24.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18043C704(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v2; // rdi
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 165) && *(_BYTE *)(a1 + 164) )
  {
    v1 = (__int64 *)(a1 + 344);
    v2 = *(_QWORD *)(a1 + 344);
    if ( v2 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 56LL))(*(_QWORD *)(a1 + 344));
      return sub_180054D24(v1);
    }
  }
  return result;
}
