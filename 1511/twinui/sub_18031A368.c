/*
 * XREFs of sub_18031A368 @ 0x18031A368
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180316AB4 @ 0x180316AB4 (sub_180316AB4.c)
 */

char __fastcall sub_18031A368(__int64 a1)
{
  char result; // al

  if ( !*(_BYTE *)(a1 + 1372) )
    sub_180316AB4(a1);
  result = DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 368));
  if ( result )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 88LL))(a1 + 16);
  return result;
}
