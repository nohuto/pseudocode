/*
 * XREFs of sub_180090544 @ 0x180090544
 * Callers:
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 *     sub_18006291C @ 0x18006291C (sub_18006291C.c)
 *     sub_180062C40 @ 0x180062C40 (sub_180062C40.c)
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 *     sub_180065ACC @ 0x180065ACC (sub_180065ACC.c)
 *     sub_180068E70 @ 0x180068E70 (sub_180068E70.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_18008E7A0 @ 0x18008E7A0 (sub_18008E7A0.c)
 *     sub_18008EC50 @ 0x18008EC50 (sub_18008EC50.c)
 *     sub_180146440 @ 0x180146440 (sub_180146440.c)
 *     sub_180159630 @ 0x180159630 (sub_180159630.c)
 *     sub_1803EF7A0 @ 0x1803EF7A0 (sub_1803EF7A0.c)
 *     sub_1803EFC40 @ 0x1803EFC40 (sub_1803EFC40.c)
 *     sub_1803F0EC0 @ 0x1803F0EC0 (sub_1803F0EC0.c)
 *     sub_1803F2144 @ 0x1803F2144 (sub_1803F2144.c)
 * Callees:
 *     sub_1800964C0 @ 0x1800964C0 (sub_1800964C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_180090544(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  void (__fastcall *v6)(__int64); // rdi

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v4 = *a1;
    *a1 = v2;
    if ( v4 )
    {
      v6 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
      if ( (char *)v6 == (char *)sub_1800964C0 )
        sub_1800964C0(v4);
      else
        v6(v4);
    }
  }
  return a1;
}
