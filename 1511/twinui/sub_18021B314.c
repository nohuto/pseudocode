/*
 * XREFs of sub_18021B314 @ 0x18021B314
 * Callers:
 *     sub_18021A5B0 @ 0x18021A5B0 (sub_18021A5B0.c)
 *     sub_1803561C0 @ 0x1803561C0 (sub_1803561C0.c)
 *     sub_1803978F0 @ 0x1803978F0 (sub_1803978F0.c)
 *     sub_1804ABC60 @ 0x1804ABC60 (sub_1804ABC60.c)
 *     sub_1804AF2C0 @ 0x1804AF2C0 (sub_1804AF2C0.c)
 *     sub_1804B2E40 @ 0x1804B2E40 (sub_1804B2E40.c)
 *     sub_1804D8F50 @ 0x1804D8F50 (sub_1804D8F50.c)
 *     sub_18055D590 @ 0x18055D590 (sub_18055D590.c)
 *     sub_1805A44B4 @ 0x1805A44B4 (sub_1805A44B4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4C44 @ 0x1801F4C44 (sub_1801F4C44.c)
 */

__int64 __fastcall sub_18021B314(_QWORD *a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  result = sub_1801F4C44(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int64))(*(_QWORD *)*a1 + 72LL))(
             *a1,
             a2,
             a3,
             a4,
             a5);
  return result;
}
