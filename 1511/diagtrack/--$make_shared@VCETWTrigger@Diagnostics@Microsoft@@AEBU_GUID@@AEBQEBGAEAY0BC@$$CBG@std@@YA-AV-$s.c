/*
 * XREFs of ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@Z @ 0x18006B084
 * Callers:
 *     ??0CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006AFA0 (--0CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180021674 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$?0AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@Z @ 0x18006A04C (--$-0AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CETWTrigger,_GUID const &,unsigned short const * const &,unsigned short const (&)[18]>(
        _QWORD *a1)
{
  void *v2; // rax

  v2 = operator new(0x1B0uLL);
  if ( v2 )
    v2 = (void *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>(
                   (__int64)v2,
                   &Microsoft::Diagnostics::CEventBasedMetadata::k_mobileShellChromeTraceLoggingProviderGuid,
                   (void ***)&Microsoft::Diagnostics::CEventBasedMetadata::k_mobileShellChromeTraceLoggingProviderName,
                   (void **)L"WTMDisplaySession");
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHttpRequest>::_Reset0(a1, (__int64)v2 + 16, (__int64)v2);
  return a1;
}
