/*
 * XREFs of sub_18031DD44 @ 0x18031DD44
 * Callers:
 *     sub_18030A5CC @ 0x18030A5CC (sub_18030A5CC.c)
 *     sub_180315468 @ 0x180315468 (sub_180315468.c)
 *     sub_1803168D4 @ 0x1803168D4 (sub_1803168D4.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 *     sub_18031ED60 @ 0x18031ED60 (sub_18031ED60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180319828 @ 0x180319828 (sub_180319828.c)
 */

bool __fastcall sub_18031DD44(__int64 a1)
{
  char v1; // si

  v1 = 0;
  if ( *(char *)(a1 + 208) < 0 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
    return sub_180319828(a1);
  return v1;
}
