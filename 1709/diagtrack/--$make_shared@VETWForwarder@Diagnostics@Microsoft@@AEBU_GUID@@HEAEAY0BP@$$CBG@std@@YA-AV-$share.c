/*
 * XREFs of ??$make_shared@VETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HEAEAY0BP@$$CBG@std@@YA?AV?$shared_ptr@VETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAEAEAY0BP@$$CBG@Z @ 0x1800B8D8C
 * Callers:
 *     ??0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B8E20 (--0LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B9330 (--0LastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEBU_GUID@@HEAEAY0BL@$$CBG@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAEAEAY0BL@$$CBG@Z @ 0x1800B811C (--$-0AEBU_GUID@@HEAEAY0BL@$$CBG@-$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWForwarder,_GUID const &,int,unsigned char,unsigned short const (&)[31]>(
        _QWORD *a1,
        __int64 a2,
        _DWORD *a3,
        _BYTE *a4)
{
  __int64 v7; // rax
  void *v9; // [rsp+58h] [rbp+10h]

  v9 = operator new(0xA0uLL);
  v7 = std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>(
         (__int64)v9,
         (int)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelPowerProviderGuid,
         a3,
         a4,
         L"Microsoft-Windows-Kernel-Power");
  a1[1] = v7;
  *a1 = v7 + 16;
  return a1;
}
