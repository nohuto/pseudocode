/*
 * XREFs of ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEBQEBGAEAY0P@$$CBG@Z @ 0x180003368
 * Callers:
 *     ?RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1800036F4 (-RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAV_Ref_count_base@2@@Z @ 0x1800027E4 (-_Reset0@-$_Ptr_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAXPE.c)
 *     ??$?0AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@Z @ 0x1800227C4 (--$-0AEBU_GUID@@AEBQEBGAEAY0BC@$$CBG@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CETWTrigger,_GUID const &,unsigned short const * const &,unsigned short const (&)[15]>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rax
  void *v8; // [rsp+50h] [rbp+18h]

  v8 = operator new(0x1C8uLL);
  v6 = std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>(
         v8,
         &Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid,
         &Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderName,
         a4,
         0,
         -2LL);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<std::wstring>::_Reset0(a1, v6 + 16, v6);
  return a1;
}
