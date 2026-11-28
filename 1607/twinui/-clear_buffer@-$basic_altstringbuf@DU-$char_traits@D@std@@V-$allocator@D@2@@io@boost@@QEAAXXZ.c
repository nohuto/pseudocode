/*
 * XREFs of ?clear_buffer@?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@io@boost@@QEAAXXZ @ 0x1803D16C0
 * Callers:
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@5@@Z @ 0x1803BC000 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBQEBD@detail@io@boost@@YAXAEBQEBDAEBU-$format_i.c)
 *     ??$put@DU?$char_traits@D@std@@V?$allocator@D@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@detail@io@boost@@YAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@012@AEAV34@AEAV?$basic_altstringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@12@PEAVlocale@4@@Z @ 0x1803BC410 (--$put@DU-$char_traits@D@std@@V-$allocator@D@2@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall boost::io::basic_altstringbuf<char,std::char_traits<char>,std::allocator<char>>::clear_buffer(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  void (__fastcall *v4)(__int64 *, _BYTE *, __int128 *, __int64); // rax
  __int64 *result; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 (__fastcall *v8)(__int64 *, _BYTE *, __int128 *, __int64); // rax
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h]
  _BYTE v11[16]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v12; // [rsp+60h] [rbp-10h]

  v2 = *(_QWORD *)a1[8];
  if ( v2 && v2 != *(_QWORD *)a1[4] )
  {
    v3 = *a1;
    LODWORD(v12) = 0;
    v9 = 0LL;
    v4 = *(void (__fastcall **)(__int64 *, _BYTE *, __int128 *, __int64))(v3 + 88);
    v10 = v12;
    v4(a1, v11, &v9, 2LL);
  }
  result = (__int64 *)a1[7];
  v6 = *result;
  if ( *result )
  {
    result = (__int64 *)a1[3];
    if ( v6 != *result )
    {
      v7 = *a1;
      LODWORD(v12) = 0;
      v9 = 0LL;
      v8 = *(__int64 (__fastcall **)(__int64 *, _BYTE *, __int128 *, __int64))(v7 + 88);
      v10 = v12;
      return (__int64 *)v8(a1, v11, &v9, 1LL);
    }
  }
  return result;
}
