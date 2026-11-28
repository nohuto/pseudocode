/*
 * XREFs of sub_18011247C @ 0x18011247C
 * Callers:
 *     sub_180055648 @ 0x180055648 (sub_180055648.c)
 *     sub_180112500 @ 0x180112500 (sub_180112500.c)
 *     sub_18012CA80 @ 0x18012CA80 (sub_18012CA80.c)
 *     sub_1804500EC @ 0x1804500EC (sub_1804500EC.c)
 *     sub_180450254 @ 0x180450254 (sub_180450254.c)
 *     sub_1804B90BC @ 0x1804B90BC (sub_1804B90BC.c)
 *     sub_1805CD704 @ 0x1805CD704 (sub_1805CD704.c)
 *     sub_1805CD83C @ 0x1805CD83C (sub_1805CD83C.c)
 *     sub_1805D5FC0 @ 0x1805D5FC0 (sub_1805D5FC0.c)
 * Callees:
 *     sub_180112A04 @ 0x180112A04 (sub_180112A04.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011247C(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax

  *a3 = 0;
  result = sub_180112A04();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *))(*(_QWORD *)qword_18075FCC8 + 24LL))(
             qword_18075FCC8,
             a1,
             a2,
             a3);
  return result;
}
