/*
 * XREFs of ??0CLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005611C
 * Callers:
 *     ??$make_shared@VCLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180055C9C (--$make_shared@VCLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HE_NAEAY0BK@$$CBG@std@@YA?AV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH$$QEAE$$QEA_NAEAY0BK@$$CBG@Z @ 0x18005621C (--$make_shared@VCETWForwarder@Diagnostics@Microsoft@@AEBU_GUID@@HE_NAEAY0BK@$$CBG@std@@YA-AV-$sh.c)
 *     ??$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x1800563AC (--$make_unique@VCETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$unique_ptr@VCE.c)
 *     ??$emplace_back@V?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180056C58 (--$emplace_back@V-$unique_ptr@VCETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VCETWTrig.c)
 *     ??$emplace_back@V?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x180057950 (--$emplace_back@V-$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_pt.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::CLastDeviceArrivalTimeMetadata *__fastcall Microsoft::Diagnostics::CLastDeviceArrivalTimeMetadata::CLastDeviceArrivalTimeMetadata(
        Microsoft::Diagnostics::CLastDeviceArrivalTimeMetadata *this,
        __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  int v6; // [rsp+30h] [rbp-28h] BYREF
  void (__fastcall ***v7)(_QWORD, __int64); // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v8; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+48h] [rbp-10h]
  char v10; // [rsp+88h] [rbp+30h] BYREF
  int v11; // [rsp+90h] [rbp+38h] BYREF
  int v12; // [rsp+98h] [rbp+40h] BYREF

  v9 = -2LL;
  *((_BYTE *)this + 12) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::CLastDeviceArrivalTimeMetadata::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 2) = 17;
  v10 = 0;
  LOBYTE(v11) = 4;
  v12 = 1;
  v3 = std::make_shared<Microsoft::Diagnostics::CETWForwarder,_GUID const &,int,unsigned char,bool,unsigned short const (&)[26]>(
         &v7,
         a2,
         &v12,
         &v11,
         &v10);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CETWForwarder>>(
    (char *)this + 40,
    v3);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  v10 = 5;
  v11 = 0;
  v12 = 0;
  v6 = 7702;
  v4 = std::make_unique<Microsoft::Diagnostics::CETWTriggerDef,_GUID const &,int,int,int,unsigned char>(
         &v7,
         &Microsoft::Diagnostics::CEventBasedMetadata::k_userPnpProviderGuid,
         &v6,
         &v12,
         &v11,
         &v10);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::CETWTriggerDef>>(
    (char *)this + 16,
    v4);
  if ( v7 )
    (**v7)(v7, 1LL);
  return this;
}
