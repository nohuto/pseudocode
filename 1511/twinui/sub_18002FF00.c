/*
 * XREFs of sub_18002FF00 @ 0x18002FF00
 * Callers:
 *     sub_180036C60 @ 0x180036C60 (sub_180036C60.c)
 *     sub_1803F3930 @ 0x1803F3930 (sub_1803F3930.c)
 *     sub_1803F4788 @ 0x1803F4788 (sub_1803F4788.c)
 *     sub_1803F4840 @ 0x1803F4840 (sub_1803F4840.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18002FF00(__int64 a1)
{
  char v2; // cl
  char v4; // al

  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 304LL))(a1) )
    return 0;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 176LL))(a1);
  v2 = 1;
  if ( (v4 & 1) == 0 )
    return 0;
  return v2;
}
