/*
 * XREFs of ??$make_shared@VCServiceStatusFilter@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCServiceStatusFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800DC49C
 * Callers:
 *     ?CreateFilterByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180035CA0 (-CreateFilterByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIFilter@Diagnostic.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ??0?$_Ref_count_obj@VCServiceStatusFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800DCAB4 (--0-$_Ref_count_obj@VCServiceStatusFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CServiceStatusFilter>(_QWORD *a1)
{
  __int64 v2; // rbx
  void *v3; // rax

  v2 = 0LL;
  v3 = operator new(0x70uLL);
  if ( v3 )
    v2 = std::_Ref_count_obj<Microsoft::Diagnostics::CServiceStatusFilter>::_Ref_count_obj<Microsoft::Diagnostics::CServiceStatusFilter>(v3);
  a1[1] = v2;
  *a1 = v2 + 16;
  return a1;
}
