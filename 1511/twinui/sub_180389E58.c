/*
 * XREFs of sub_180389E58 @ 0x180389E58
 * Callers:
 *     sub_180389ECC @ 0x180389ECC (sub_180389ECC.c)
 *     sub_180389F3C @ 0x180389F3C (sub_180389F3C.c)
 *     sub_18038BC1C @ 0x18038BC1C (sub_18038BC1C.c)
 *     sub_18038C420 @ 0x18038C420 (sub_18038C420.c)
 *     sub_18038CA5C @ 0x18038CA5C (sub_18038CA5C.c)
 *     sub_18038D048 @ 0x18038D048 (sub_18038D048.c)
 *     sub_18038D888 @ 0x18038D888 (sub_18038D888.c)
 *     sub_180394C00 @ 0x180394C00 (sub_180394C00.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180389E58(__int64 a1)
{
  __int64 v2; // rsi

  sub_1800968B0((_QWORD *)(a1 + 8));
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18067C8D0;
  *(_QWORD *)(a1 + 8) = off_18067CA38;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
