/*
 * XREFs of sub_18002D464 @ 0x18002D464
 * Callers:
 *     sub_1800628A0 @ 0x1800628A0 (sub_1800628A0.c)
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 * Callees:
 *     sub_180035A40 @ 0x180035A40 (sub_180035A40.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002D464(__int64 (__fastcall ****a1)(_QWORD, void *, __int64), __int64 a2)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64); // rbx
  __int64 (__fastcall *v5)(_QWORD, void *, __int64); // rsi

  sub_1800CA7D0(a2);
  v4 = *a1;
  v5 = **v4;
  if ( (char *)v5 == (char *)sub_180035A40 )
    return sub_180035A40(v4, &unk_1805FBF98, a2);
  else
    return v5(v4, &unk_1805FBF98, a2);
}
