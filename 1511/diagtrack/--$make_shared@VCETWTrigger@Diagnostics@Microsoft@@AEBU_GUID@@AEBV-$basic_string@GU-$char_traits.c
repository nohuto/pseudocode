/*
 * XREFs of ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEAV30@@Z @ 0x18002D99C
 * Callers:
 *     ?UpdateSamplingPersistenceAndLatencyFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18002D7B8 (-UpdateSamplingPersistenceAndLatencyFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QE.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180021674 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$?0AEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV31@@Z @ 0x18002DA28 (--$-0AEBU_GUID@@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAV12@@-$_Ref_.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CETWTrigger,_GUID const &,std::wstring const &,std::wstring &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v6; // rax

  v6 = operator new(0x1B0uLL);
  if ( v6 )
    v6 = (void *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>(
                   v6,
                   &GUID_NULL,
                   &Microsoft::Diagnostics::CAsimovSyntheticEvent::k_telClientSyntheticProviderName,
                   a4,
                   0,
                   -2LL);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHttpRequest>::_Reset0(a1, (__int64)v6 + 16, (__int64)v6);
  return a1;
}
