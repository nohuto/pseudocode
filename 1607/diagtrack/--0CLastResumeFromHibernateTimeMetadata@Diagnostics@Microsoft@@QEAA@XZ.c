/*
 * XREFs of ??0CLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000236C
 * Callers:
 *     ??$make_shared@VCLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800018C8 (--$make_shared@VCLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shar.c)
 * Callees:
 *     ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x180001A54 (--$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$shared_ptr@VCETWT.c)
 *     ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HE_NAEAY0BP@$$CBG@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAE$$QEA_NAEAY0BP@$$CBG@Z @ 0x1800026AC (--$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HE_NAEAY0BP@$$CBG@std@@YA-AV-$sh.c)
 *     ??$emplace_back@V?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800030F8 (--$emplace_back@V-$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_pt.c)
 *     ??$emplace_back@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@1@@Z @ 0x180003418 (--$emplace_back@V-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_ptr@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CLastResumeFromHibernateTimeMetadata *__fastcall Microsoft::Diagnostics::CLastResumeFromHibernateTimeMetadata::CLastResumeFromHibernateTimeMetadata(
        Microsoft::Diagnostics::CLastResumeFromHibernateTimeMetadata *this,
        int a2)
{
  __int64 v3; // rax
  _QWORD *v4; // rax
  unsigned int v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF
  std::_Ref_count_base *v9; // [rsp+48h] [rbp-10h]
  char v10; // [rsp+88h] [rbp+30h] BYREF
  int v11; // [rsp+90h] [rbp+38h] BYREF
  unsigned int v12; // [rsp+98h] [rbp+40h] BYREF

  v7 = -2LL;
  *((_BYTE *)this + 12) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::CLastResumeFromHibernateTimeMetadata::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 2) = 17;
  v10 = 0;
  LOBYTE(v11) = 4;
  v12 = 64;
  v3 = std::make_shared<Microsoft::Diagnostics::CETWForwarder,_GUID const &,int,unsigned char,bool,unsigned short const (&)[31]>(
         (unsigned int)&v8,
         a2,
         (unsigned int)&v12,
         (unsigned int)&v11,
         (__int64)&v10);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CETWForwarder>>(
    (char *)this + 40,
    v3);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  v10 = 5;
  v11 = 0;
  v12 = 0;
  v6 = 107;
  v4 = std::make_shared<Microsoft::Diagnostics::CETWTrigger,_GUID const &,int,int,int,unsigned char>(
         &v8,
         &Microsoft::Diagnostics::CEventBasedMetadata::k_kernelPowerProviderGuid,
         &v6,
         &v12,
         &v11,
         &v10);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>(
    (char *)this + 16,
    v4);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  return this;
}
