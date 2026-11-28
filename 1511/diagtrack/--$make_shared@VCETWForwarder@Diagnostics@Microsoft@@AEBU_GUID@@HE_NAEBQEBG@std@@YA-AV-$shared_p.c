/*
 * XREFs of ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HE_NAEBQEBG@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAE$$QEA_NAEBQEBG@Z @ 0x18006AC78
 * Callers:
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068B00 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006AFA0 (--0CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180021674 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$?0AEBU_GUID@@HE_NAEBQEBG@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAE$$QEA_NAEBQEBG@Z @ 0x18006AD2C (--$-0AEBU_GUID@@HE_NAEBQEBG@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AE.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CETWForwarder,_GUID const &,int,unsigned char,bool,unsigned short const * const &>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  void *v10; // rax

  v10 = operator new(0xA0uLL);
  if ( v10 )
    v10 = (void *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>(
                    v10,
                    a2,
                    a3,
                    a4,
                    a5,
                    a6,
                    0,
                    -2LL,
                    v10);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHttpRequest>::_Reset0(a1, (__int64)v10 + 16, (__int64)v10);
  return a1;
}
