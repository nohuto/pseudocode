/*
 * XREFs of ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@AEB_KE_NAEAY0CB@$$CBG@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEB_K$$QEAE$$QEA_NAEAY0CB@$$CBG@Z @ 0x180058FC0
 * Callers:
 *     ?RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x180056B28 (-RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAV_Ref_count_base@2@@Z @ 0x180008C8C (-_Reset0@-$_Ptr_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAXPE.c)
 *     ??$?0AEBU_GUID@@AEB_KE_NAEAY0CB@$$CBG@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEB_K$$QEAE$$QEA_NAEAY0CB@$$CBG@Z @ 0x180014E38 (--$-0AEBU_GUID@@AEB_KE_NAEAY0CB@$$CBG@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CETWForwarder,_GUID const &,unsigned __int64 const &,unsigned char,bool,unsigned short const (&)[33]>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        char *a5)
{
  __int64 v7; // rax
  void *v9; // [rsp+60h] [rbp+18h]

  v9 = operator new(0xB8uLL);
  v7 = std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>(
         (__int64)v9,
         (int)&Microsoft::Diagnostics::CEventBasedMetadata::k_kernelProcessProviderGuid,
         `Microsoft::Diagnostics::CProcessStateEventBasedMetadata::RegisterForAppStateChangeEvents'::`2'::k_wineventKeywordEnableProcessTracingCallbacks,
         a4,
         a5,
         L"Microsoft-Windows-Kernel-Process");
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<std::wstring>::_Reset0(a1, v7 + 16, v7);
  return a1;
}
