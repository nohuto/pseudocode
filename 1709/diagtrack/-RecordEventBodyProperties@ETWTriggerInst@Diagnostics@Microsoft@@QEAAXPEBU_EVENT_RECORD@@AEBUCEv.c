/*
 * XREFs of ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@PEAVAsimovSyntheticEvent@23@PEAVEventSignatureBuilder@23@_N@Z @ 0x180137E88
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180122794 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18012D404 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?CacheIKey@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ @ 0x18004C854 (-CacheIKey@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180066B78 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B78E8 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z @ 0x18012B4E0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x180157E30 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 *     ?EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x180159424 (-EventRecordToJson@JsonEventReaderCEventInformation@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AE.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3,
        struct UtcJsonEtwReader *a4,
        struct Microsoft::Diagnostics::AsimovSyntheticEvent *a5,
        struct Microsoft::Diagnostics::EventSignatureBuilder *a6,
        bool a7)
{
  unsigned int v11; // eax
  bool v12; // bl
  void *Block[2]; // [rsp+20h] [rbp-60h] BYREF
  _WORD v14[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v15; // [rsp+40h] [rbp-40h]
  __int64 v16; // [rsp+48h] [rbp-38h]
  _QWORD v17[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  Block[1] = (void *)-2LL;
  JsonBuilder::buffer_reserve(
    (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 8),
    (*((unsigned __int16 *)a2 + 43) >> 1) + (unsigned int)*((unsigned __int16 *)a2 + 43) + 1024);
  v15 = 0LL;
  v16 = 7LL;
  v14[0] = 0;
  Block[0] = 0LL;
  *((_QWORD *)a4 + 37) = a5;
  *((_QWORD *)a4 + 38) = a6;
  *((_QWORD *)a4 + 39) = v14;
  *((_QWORD *)a4 + 40) = Block;
  v11 = JsonEventReaderCEventInformation::EventRecordToJson(
          a4,
          (Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 8),
          a2,
          a3);
  if ( v11 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xFF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerinst.cpp",
      (const char *)v11);
    __debugbreak();
  }
  if ( v15 )
    std::wstring::operator=((Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 88), (__int64)v14);
  Microsoft::Diagnostics::IAsimovEvent::CacheIKey(this);
  std::wstring::wstring((char *)v17, L"P-ARIA");
  v12 = Microsoft::Diagnostics::Utils::String::IStartsWith((_QWORD *)this + 15, v17);
  std::wstring::_Tidy_deallocate((__int64)v17);
  if ( v12 )
    *((_BYTE *)this + 47) = 3;
  if ( a7 )
    Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(
      this,
      *((_BYTE *)this + 544) & 1,
      (const struct ProcessKey *)Block[0]);
  if ( Block[0] )
    operator delete(Block[0]);
  std::wstring::_Tidy_deallocate((__int64)v14);
}
