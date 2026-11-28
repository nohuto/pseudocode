/*
 * XREFs of sub_18002D524 @ 0x18002D524
 * Callers:
 *     sub_180035C90 @ 0x180035C90 (sub_180035C90.c)
 *     sub_1803F2E80 @ 0x1803F2E80 (sub_1803F2E80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180035810 @ 0x180035810 (sub_180035810.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002D524(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rsi

  sub_180008184(a2);
  v4 = *a1;
  v5 = **v4;
  if ( (char *)v5 == (char *)sub_180035810 )
    return sub_180035810(v4, &unk_1805FBF78, a2);
  else
    return v5(v4, &unk_1805FBF78, a2);
}
