/*
 * XREFs of sub_180042F50 @ 0x180042F50
 * Callers:
 *     sub_180042F10 @ 0x180042F10 (sub_180042F10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180042F50(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = &off_1805FDC20;
  a1[1] = &off_1805FDBF0;
  a1[2] = &off_1805F0818;
  v2 = a1[5];
  a1[5] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return sub_1800CA7D0(a1 + 4);
}
