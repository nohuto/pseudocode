/*
 * XREFs of ??0LastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B8AC8
 * Callers:
 *     ??$make_shared@VLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800B561C (--$make_shared@VLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$emplace_back@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@1@@Z @ 0x1800AFBEC (--$emplace_back@V-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared.c)
 *     ??$?0AEBU_GUID@@HEAEAY0BL@$$CBG@?$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@$$QEAH$$QEAEAEAY0BL@$$CBG@Z @ 0x1800B811C (--$-0AEBU_GUID@@HEAEAY0BL@$$CBG@-$_Ref_count_obj@VETWForwarder@Diagnostics@Microsoft@@@std@@QEAA.c)
 *     ??$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHEX@std@@YA?AV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x1800B82E0 (--$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHEX@std@@YA-AV-$unique_ptr@VET.c)
 *     ??$emplace_back@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800BFECC (--$emplace_back@V-$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VETWTrigge.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata *__fastcall Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata::LastDeviceArrivalTimeMetadata(
        Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata *this)
{
  _QWORD *v2; // rax
  unsigned int v4; // [rsp+30h] [rbp-28h] BYREF
  char *v5; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v6; // [rsp+40h] [rbp-18h]
  __int64 v7; // [rsp+48h] [rbp-10h]
  int v8; // [rsp+88h] [rbp+30h] BYREF
  int v9; // [rsp+90h] [rbp+38h] BYREF
  void *v10; // [rsp+98h] [rbp+40h] BYREF

  v7 = -2LL;
  *((_BYTE *)this + 12) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 2) = 17;
  LOBYTE(v8) = 4;
  v9 = 1;
  v10 = operator new(0xA0uLL);
  v6 = (std::_Ref_count_base *)std::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>::_Ref_count_obj<Microsoft::Diagnostics::ETWForwarder>(
                                 (__int64)v10,
                                 (int)&Microsoft::Diagnostics::EventBasedMetadata::k_userPnpProviderGuid,
                                 &v9,
                                 &v8,
                                 L"Microsoft-Windows-UserPnp");
  v5 = (char *)v6 + 16;
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>(
    (_QWORD *)this + 5,
    &v5);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  LOBYTE(v8) = 5;
  v9 = 0;
  LODWORD(v10) = 0;
  v4 = 7702;
  v2 = std::make_unique<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,int,int,int,unsigned char,void>(
         &v5,
         &Microsoft::Diagnostics::EventBasedMetadata::k_userPnpProviderGuid,
         &v4,
         (unsigned int *)&v10,
         &v9,
         (char *)&v8);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
    (char *)this + 16,
    v2);
  if ( v5 )
    (**(void (__fastcall ***)(char *, __int64))v5)(v5, 1LL);
  return this;
}
