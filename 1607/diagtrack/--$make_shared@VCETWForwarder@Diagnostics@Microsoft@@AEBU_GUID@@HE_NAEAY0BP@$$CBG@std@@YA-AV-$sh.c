/*
 * XREFs of ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HE_NAEAY0BP@$$CBG@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAE$$QEA_NAEAY0BP@$$CBG@Z @ 0x1800026AC
 * Callers:
 *     ??0CLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000236C (--0CLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002474 (--0CLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAV_Ref_count_base@2@@Z @ 0x1800027E4 (-_Reset0@-$_Ptr_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAXPE.c)
 *     ??$?0AEBU_GUID@@HE_NAEAY0BP@$$CBG@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAE$$QEA_NAEAY0BP@$$CBG@Z @ 0x180002924 (--$-0AEBU_GUID@@HE_NAEAY0BP@$$CBG@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@Q.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CETWForwarder,_GUID const &,int,unsigned char,bool,unsigned short const (&)[31]>(
        _QWORD *a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5)
{
  __int64 v8; // rax
  unsigned int v10; // [rsp+58h] [rbp+10h]

  v10 = (unsigned int)operator new(0xB8uLL);
  v8 = std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>(
         v10,
         (unsigned int)&Microsoft::Diagnostics::CEventBasedMetadata::k_kernelPowerProviderGuid,
         a3,
         a4,
         a5,
         (__int64)L"Microsoft-Windows-Kernel-Power");
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<std::wstring>::_Reset0(a1, v8 + 16, v8);
  return a1;
}
