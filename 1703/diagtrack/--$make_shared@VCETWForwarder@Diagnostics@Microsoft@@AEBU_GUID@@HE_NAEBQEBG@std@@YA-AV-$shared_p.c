/*
 * XREFs of ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HE_NAEBQEBG@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAE$$QEA_NAEBQEBG@Z @ 0x180058F28
 * Callers:
 *     ??0CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800565C8 (--0CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x180056B28 (-RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAV_Ref_count_base@2@@Z @ 0x180008C8C (-_Reset0@-$_Ptr_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAXPE.c)
 *     ??$?0AEBU_GUID@@HE_NAEBQEBG@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAE$$QEA_NAEBQEBG@Z @ 0x180014CEC (--$-0AEBU_GUID@@HE_NAEBQEBG@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AE.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CETWForwarder,_GUID const &,int,unsigned char,bool,unsigned short const * const &>(
        _QWORD *a1,
        int a2,
        _DWORD *a3,
        _BYTE *a4,
        char *a5,
        void **a6)
{
  __int64 v10; // rax
  void *v12; // [rsp+50h] [rbp+8h]

  v12 = operator new(0xB8uLL);
  v10 = std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>(
          (__int64)v12,
          a2,
          a3,
          a4,
          a5,
          a6);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<std::wstring>::_Reset0(a1, v10 + 16, v10);
  return a1;
}
