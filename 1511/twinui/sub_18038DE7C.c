/*
 * XREFs of sub_18038DE7C @ 0x18038DE7C
 * Callers:
 *     sub_18038DF1C @ 0x18038DF1C (sub_18038DF1C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180389614 @ 0x180389614 (sub_180389614.c)
 */

__int64 __fastcall sub_18038DE7C(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, void *, __int64),
        __int64 (__fastcall ***a4)(_QWORD, void *, __int64))
{
  __int64 result; // rax

  result = sub_180389614(a2, a1 + 16);
  if ( (int)result >= 0 )
  {
    result = (**a3)(a3, &unk_1806206A0, a1 + 224);
    if ( (int)result >= 0 )
      return (**a4)(a4, &unk_180621E28, a1 + 232);
  }
  return result;
}
