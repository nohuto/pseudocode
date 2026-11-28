/*
 * XREFs of ??4locale@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800E4DDC
 * Callers:
 *     ??4?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800E4B00 (--4-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@$$QEAU01.c)
 *     ??4?$format_item@DU?$char_traits@D@std@@V?$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@AEBU0123@@Z @ 0x1800E4BBC (--4-$format_item@DU-$char_traits@D@std@@V-$allocator@D@2@@detail@io@boost@@QEAAAEAU0123@AEBU0123.c)
 *     ?_Init@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@AEAAXPEBV?$codecvt_utf8@G$0BAPPPP@$0A@@2@@Z @ 0x1800EBD30 (-_Init@-$wstring_convert@V-$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV-$allocator@G@2@V-$allocator@D@2@.c)
 *     ?imbue@ios_base@std@@QEAA?AVlocale@2@AEBV32@@Z @ 0x1800EF8BC (-imbue@ios_base@std@@QEAA-AVlocale@2@AEBV32@@Z.c)
 *     ?pubimbue@?$basic_streambuf@DU?$char_traits@D@std@@@std@@QEAA?AVlocale@2@AEBV32@@Z @ 0x1800F0788 (-pubimbue@-$basic_streambuf@DU-$char_traits@D@std@@@std@@QEAA-AVlocale@2@AEBV32@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall std::locale::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rcx
  void (__fastcall ***v5)(_QWORD, __int64); // rax
  __int64 v6; // rdx
  void (__fastcall ***v7)(_QWORD, __int64); // r8
  __int64 v8; // rcx

  v4 = *a1;
  if ( v4 != *a2 )
  {
    v5 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    v7 = v5;
    if ( v5 )
      (**v5)(v5, 1LL);
    v8 = *a2;
    *a1 = *a2;
    (*(void (__fastcall **)(__int64, __int64, void (__fastcall ***)(_QWORD, __int64)))(*(_QWORD *)v8 + 8LL))(v8, v6, v7);
  }
  return a1;
}
