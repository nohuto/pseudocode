/*
 * XREFs of sub_18057D9E0 @ 0x18057D9E0
 * Callers:
 *     sub_180309A40 @ 0x180309A40 (sub_180309A40.c)
 *     sub_18034A6E0 @ 0x18034A6E0 (sub_18034A6E0.c)
 *     sub_1804681B8 @ 0x1804681B8 (sub_1804681B8.c)
 *     sub_1804B8640 @ 0x1804B8640 (sub_1804B8640.c)
 *     sub_18057DA74 @ 0x18057DA74 (sub_18057DA74.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057DA74 @ 0x18057DA74 (sub_18057DA74.c)
 */

__int64 __fastcall sub_18057D9E0(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v5; // rax

  v2 = 0LL;
  if ( a1 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 80LL))(v5, a2) )
      return a1;
    else
      return sub_18057DA74(a1, a2);
  }
  return v2;
}
