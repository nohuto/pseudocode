/*
 * XREFs of sub_1800D377C @ 0x1800D377C
 * Callers:
 *     sub_1800B57C0 @ 0x1800B57C0 (sub_1800B57C0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D3900 @ 0x1800D3900 (sub_1800D3900.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D377C(__int64 (__fastcall ****a1)(_QWORD, const IID *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, const IID *, __int64 *); // rbx
  __int64 (__fastcall *v5)(_QWORD, const IID *, __int64 *); // rsi

  sub_1800CA7D0(a2);
  v4 = *a1;
  v5 = **v4;
  if ( (char *)v5 == (char *)sub_1800D3900 )
    return sub_1800D3900(v4, &stru_1805F48C0, a2);
  else
    return v5(v4, &stru_1805F48C0, a2);
}
