/*
 * XREFs of ?RecordEventBodyProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVCAsimovSyntheticEvent@23@PEAVCEventSignatureBuilder@23@_N@Z @ 0x1800C991C
 * Callers:
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x18004D1E8 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x18004D910 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AE.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C9B84 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?CacheIKey@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ @ 0x1800C9D4C (-CacheIKey@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D2B50 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CETWTriggerInst::RecordEventBodyProperties(
        void **this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3,
        struct UtcJsonEtwReader *a4,
        struct Microsoft::Diagnostics::CAsimovSyntheticEvent *a5,
        struct Microsoft::Diagnostics::CEventSignatureBuilder *a6,
        bool a7)
{
  unsigned int v11; // eax
  void *Src[2]; // [rsp+28h] [rbp-60h] BYREF
  __int64 v13; // [rsp+38h] [rbp-50h]
  __int64 v14; // [rsp+40h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  JsonBuilder::buffer_reserve(
    this + 1,
    (*((unsigned __int16 *)a2 + 43) >> 1) + (unsigned int)*((unsigned __int16 *)a2 + 43) + 1024);
  v13 = 0LL;
  v14 = 7LL;
  LOWORD(Src[0]) = 0;
  *((_QWORD *)a4 + 36) = a5;
  *((_QWORD *)a4 + 37) = a6;
  *((_QWORD *)a4 + 38) = Src;
  v11 = JsonEventReaderCEventInformation::EventRecordToJson(a4, (struct JsonBuilder *)(this + 1), a2, a3);
  if ( v11 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xF4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
      (const char *)v11,
      0xFFFFFFFE);
    __debugbreak();
  }
  if ( v13 )
    std::wstring::operator=(this + 29, Src);
  Microsoft::Diagnostics::IAsimovEvent::CacheIKey((Microsoft::Diagnostics::IAsimovEvent *)this);
  if ( a7 )
    Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
      (Microsoft::Diagnostics::ITriggerInst *)this,
      (_BYTE)this[72] & 1);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
}
