/*
 * XREFs of sub_1801231A8 @ 0x1801231A8
 * Callers:
 *     sub_1800B2950 @ 0x1800B2950 (sub_1800B2950.c)
 *     sub_180176CB0 @ 0x180176CB0 (sub_180176CB0.c)
 *     sub_1801DC490 @ 0x1801DC490 (sub_1801DC490.c)
 *     sub_18027DFB0 @ 0x18027DFB0 (sub_18027DFB0.c)
 *     sub_18030B548 @ 0x18030B548 (sub_18030B548.c)
 *     sub_18033B0E4 @ 0x18033B0E4 (sub_18033B0E4.c)
 *     sub_180356600 @ 0x180356600 (sub_180356600.c)
 *     sub_180367514 @ 0x180367514 (sub_180367514.c)
 *     sub_180392990 @ 0x180392990 (sub_180392990.c)
 *     sub_1803929C8 @ 0x1803929C8 (sub_1803929C8.c)
 *     sub_18039F730 @ 0x18039F730 (sub_18039F730.c)
 *     sub_1803D1E38 @ 0x1803D1E38 (sub_1803D1E38.c)
 *     sub_1805C67BC @ 0x1805C67BC (sub_1805C67BC.c)
 * Callees:
 *     sub_1800B27B0 @ 0x1800B27B0 (sub_1800B27B0.c)
 *     sub_180123230 @ 0x180123230 (sub_180123230.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801231A8(__int64 a1, __int64 a2, int a3, __int64 (__fastcall *a4)(__int64 a1))
{
  int v4; // edi
  __int64 v7; // rbx
  __int64 result; // rax

  v4 = a3;
  v7 = a1 + a2 * a3;
  while ( --v4 >= 0 )
  {
    v7 -= a2;
    if ( a4 == sub_180123230 )
    {
      result = sub_180123230(v7);
    }
    else if ( a4 == sub_1800B27B0 )
    {
      result = sub_1800B27B0(v7);
    }
    else
    {
      result = a4(v7);
    }
  }
  return result;
}
