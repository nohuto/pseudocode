/*
 * XREFs of ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@Z @ 0x180069FC0
 * Callers:
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068B00 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180021674 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$?0AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@Z @ 0x18006A04C (--$-0AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CETWTrigger,_GUID const &,unsigned short const * const &,unsigned short const (&)[15]>(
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
                   &Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid,
                   &Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderName,
                   a4,
                   0,
                   -2LL);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHttpRequest>::_Reset0(a1, (__int64)v6 + 16, (__int64)v6);
  return a1;
}
