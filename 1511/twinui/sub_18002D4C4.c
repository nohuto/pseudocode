/*
 * XREFs of sub_18002D4C4 @ 0x18002D4C4
 * Callers:
 *     sub_180035F68 @ 0x180035F68 (sub_180035F68.c)
 *     sub_1803F4928 @ 0x1803F4928 (sub_1803F4928.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180037010 @ 0x180037010 (sub_180037010.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002D4C4(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rsi

  sub_180008184(a2);
  v4 = *a1;
  v5 = **v4;
  if ( (char *)v5 == (char *)sub_180037010 )
    return sub_180037010(v4, &unk_1805FBF88, a2);
  else
    return v5(v4, &unk_1805FBF88, a2);
}
