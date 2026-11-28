/*
 * XREFs of sub_18002D344 @ 0x18002D344
 * Callers:
 *     sub_180037B68 @ 0x180037B68 (sub_180037B68.c)
 *     sub_1803FCAA0 @ 0x1803FCAA0 (sub_1803FCAA0.c)
 *     sub_1803FCF60 @ 0x1803FCF60 (sub_1803FCF60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180035660 @ 0x180035660 (sub_180035660.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002D344(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rsi

  sub_180008184(a2);
  v4 = *a1;
  v5 = **v4;
  if ( (char *)v5 == (char *)sub_180035660 )
    return sub_180035660(v4, &unk_1805FB868, a2);
  else
    return v5(v4, &unk_1805FB868, a2);
}
