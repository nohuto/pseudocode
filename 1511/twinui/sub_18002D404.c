/*
 * XREFs of sub_18002D404 @ 0x18002D404
 * Callers:
 *     sub_18002C750 @ 0x18002C750 (sub_18002C750.c)
 *     sub_18002C7F0 @ 0x18002C7F0 (sub_18002C7F0.c)
 *     sub_18002C980 @ 0x18002C980 (sub_18002C980.c)
 *     sub_1800628A0 @ 0x1800628A0 (sub_1800628A0.c)
 *     sub_1803EC240 @ 0x1803EC240 (sub_1803EC240.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180090DD0 @ 0x180090DD0 (sub_180090DD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002D404(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rsi

  sub_180008184(a2);
  v4 = *a1;
  v5 = **v4;
  if ( (char *)v5 == (char *)sub_180090DD0 )
    return sub_180090DD0(v4, &unk_1805F99E0, a2);
  else
    return v5(v4, &unk_1805F99E0, a2);
}
