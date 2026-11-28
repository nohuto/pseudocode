/*
 * XREFs of ??0CSevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005F064
 * Callers:
 *     ??$make_unique@VCSevilleTenant@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCSevilleTenant@Diagnostics@Microsoft@@U?$default_delete@VCSevilleTenant@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007779C (--$make_unique@VCSevilleTenant@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCSevilleTenant.c)
 * Callees:
 *     ??0CHeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4HeartBeatSectionsMask@12@_N@Z @ 0x1800050CC (--0CHeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800176A8 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0CTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005E888 (--0CTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ReadFromRegistry@CTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x18005E9B0 (-ReadFromRegistry@CTenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 *     ?DestroyPersistentState@CSevilleTenant@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReason@23@@Z @ 0x18005EF48 (-DestroyPersistentState@CSevilleTenant@Diagnostics@Microsoft@@AEAAXW4EndpointUnregistrationReaso.c)
 *     ??$make_unique@VCTriggerBuffer@Diagnostics@Microsoft@@$$T@std@@YA?AV?$unique_ptr@VCTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VCTriggerBuffer@Diagnostics@Microsoft@@@std@@@0@$$QEA$$T@Z @ 0x180077448 (--$make_unique@VCTriggerBuffer@Diagnostics@Microsoft@@$$T@std@@YA-AV-$unique_ptr@VCTriggerBuffer.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?BringUpSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180162FB4 (-BringUpSystems@CSevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::CSevilleTenant *__fastcall Microsoft::Diagnostics::CSevilleTenant::CSevilleTenant(
        Microsoft::Diagnostics::CSevilleTenant *this)
{
  const void **v2; // rax
  const char *v3; // r9
  const void *Src; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v7; // [rsp+78h] [rbp+10h] BYREF

  Microsoft::Diagnostics::CTenant::CTenant(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::CSevilleTenant::`vftable';
  v2 = std::wstring::wstring(&Src, L"Seville");
  Microsoft::Diagnostics::CHeartBeat::CHeartBeat((HKEY)this + 30, (HKEY)v2, 11, 0);
  v7 = 0LL;
  std::make_unique<Microsoft::Diagnostics::CTriggerBuffer,std::nullptr_t>((char *)this + 456, &v7);
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  _Mtx_init_in_situ((Microsoft::Diagnostics::CSevilleTenant *)((char *)this + 504), 258);
  *((_BYTE *)this + 584) = 0;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_BYTE *)this + 608) = 0;
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)this + 496,
          1,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15CC,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v3);
    JUMPOUT(0x1800BE5C6LL);
  }
  if ( Microsoft::Diagnostics::CTenant::ReadFromRegistry(this) )
    Microsoft::Diagnostics::CSevilleTenant::BringUpSystems(this);
  else
    Microsoft::Diagnostics::CSevilleTenant::DestroyPersistentState((__int64)this, 0);
  return this;
}
