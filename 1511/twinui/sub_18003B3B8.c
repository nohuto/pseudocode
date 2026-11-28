/*
 * XREFs of sub_18003B3B8 @ 0x18003B3B8
 * Callers:
 *     sub_1800181D0 @ 0x1800181D0 (sub_1800181D0.c)
 *     sub_18003BA38 @ 0x18003BA38 (sub_18003BA38.c)
 * Callees:
 *     sub_18003BDD0 @ 0x18003BDD0 (sub_18003BDD0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003B3B8(__int64 (__fastcall ****a1)(_QWORD, void *, __int64), __int64 a2)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64); // rbx
  __int64 (__fastcall *v5)(_QWORD, void *, __int64); // rsi

  sub_1800CE624(a2);
  v4 = *a1;
  v5 = **v4;
  if ( (char *)v5 == (char *)sub_18003BDD0 )
    return sub_18003BDD0(v4, &unk_1805FCBF0, a2);
  else
    return v5(v4, &unk_1805FCBF0, a2);
}
