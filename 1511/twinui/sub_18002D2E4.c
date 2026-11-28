/*
 * XREFs of sub_18002D2E4 @ 0x18002D2E4
 * Callers:
 *     sub_18002D224 @ 0x18002D224 (sub_18002D224.c)
 *     sub_1803F0850 @ 0x1803F0850 (sub_1803F0850.c)
 *     sub_1803F0EC0 @ 0x1803F0EC0 (sub_1803F0EC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180096730 @ 0x180096730 (sub_180096730.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002D2E4(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rsi

  sub_180008184(a2);
  v4 = *a1;
  v5 = **v4;
  if ( (char *)v5 == (char *)sub_180096730 )
    return sub_180096730(v4, &unk_1805EE468, a2);
  else
    return v5(v4, &unk_1805EE468, a2);
}
