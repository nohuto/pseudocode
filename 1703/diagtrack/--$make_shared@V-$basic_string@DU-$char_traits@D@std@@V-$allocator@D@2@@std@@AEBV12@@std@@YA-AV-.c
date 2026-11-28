/*
 * XREFs of ??$make_shared@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@@std@@YA?AV?$shared_ptr@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@@Z @ 0x180148624
 * Callers:
 *     ?Get@CTraceProfileCache@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801486EC (-Get@CTraceProfileCache@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProfile@23@AEBV-$basic_stri.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180028630 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<std::string,std::string const &>(_QWORD *a1, _QWORD *a2)
{
  _DWORD *v4; // rdi

  v4 = operator new(0x30uLL);
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj<std::string>::`vftable';
  if ( v4 != (_DWORD *)-16LL )
    std::string::string((_QWORD *)v4 + 2, a2);
  a1[1] = v4;
  *a1 = v4 + 4;
  return a1;
}
