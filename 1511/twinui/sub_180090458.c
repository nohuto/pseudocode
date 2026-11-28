/*
 * XREFs of sub_180090458 @ 0x180090458
 * Callers:
 *     sub_18002CB40 @ 0x18002CB40 (sub_18002CB40.c)
 *     sub_180062C40 @ 0x180062C40 (sub_180062C40.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180090DD0 @ 0x180090DD0 (sub_180090DD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180090458(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rsi

  sub_180008184(a2);
  v4 = *a1;
  v5 = **v4;
  if ( (char *)v5 == (char *)sub_180090DD0 )
    return sub_180090DD0(v4, &unk_1805F99D0, a2);
  else
    return v5(v4, &unk_1805F99D0, a2);
}
