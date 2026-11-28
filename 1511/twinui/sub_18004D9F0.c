/*
 * XREFs of sub_18004D9F0 @ 0x18004D9F0
 * Callers:
 *     sub_18004DA48 @ 0x18004DA48 (sub_18004DA48.c)
 *     sub_18004DC38 @ 0x18004DC38 (sub_18004DC38.c)
 *     sub_1801E2784 @ 0x1801E2784 (sub_1801E2784.c)
 *     sub_1801E283C @ 0x1801E283C (sub_1801E283C.c)
 *     sub_1801E28B0 @ 0x1801E28B0 (sub_1801E28B0.c)
 *     sub_180252404 @ 0x180252404 (sub_180252404.c)
 *     sub_180252478 @ 0x180252478 (sub_180252478.c)
 *     sub_18027DEF0 @ 0x18027DEF0 (sub_18027DEF0.c)
 *     sub_18035643C @ 0x18035643C (sub_18035643C.c)
 *     sub_18035C82C @ 0x18035C82C (sub_18035C82C.c)
 *     sub_180376D3C @ 0x180376D3C (sub_180376D3C.c)
 *     sub_180384884 @ 0x180384884 (sub_180384884.c)
 *     sub_180593450 @ 0x180593450 (sub_180593450.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004D9F0(_QWORD *a1, __int64 a2, _WORD *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _WORD *))(*(_QWORD *)*a1 + 40LL))(*a1, a2, a3);
  if ( (int)result >= 0 && !*a3 )
    return 2147943568LL;
  return result;
}
