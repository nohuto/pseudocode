/*
 * XREFs of sub_18034FF28 @ 0x18034FF28
 * Callers:
 *     sub_180323930 @ 0x180323930 (sub_180323930.c)
 *     sub_18032D8F8 @ 0x18032D8F8 (sub_18032D8F8.c)
 *     sub_1804A1A78 @ 0x1804A1A78 (sub_1804A1A78.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4988 @ 0x1801F4988 (sub_1801F4988.c)
 */

__int64 __fastcall sub_18034FF28(__int64 a1)
{
  __int64 v2; // rsi

  sub_1801F4988(a1);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_180677198;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
