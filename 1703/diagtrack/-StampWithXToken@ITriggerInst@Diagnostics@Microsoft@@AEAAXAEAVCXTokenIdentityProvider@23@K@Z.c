/*
 * XREFs of ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@K@Z @ 0x1801586AC
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C9B84 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180028464 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180046BD4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004D614 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180076C78 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800FC6A4 (-GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$ch.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITriggerInst::StampWithXToken(
        Microsoft::Diagnostics::ITriggerInst *this,
        struct Microsoft::Diagnostics::CXTokenIdentityProvider *a2,
        unsigned int a3)
{
  __int64 *v6; // rbx
  _OWORD *v7; // rax
  _OWORD *v8; // rax
  JsonValue *v9; // rdx
  char v10; // al
  _QWORD *v11; // rax
  __int64 IdentityProperty; // rax
  const GUID *v13; // r8
  const GUID *v14; // r9
  const GUID *v15; // r8
  const GUID *v16; // r9
  __int128 v17; // [rsp+30h] [rbp-59h] BYREF
  __int128 v18; // [rsp+40h] [rbp-49h] BYREF
  __int128 v19; // [rsp+50h] [rbp-39h] BYREF
  __int128 v20; // [rsp+60h] [rbp-29h] BYREF
  __int64 v21; // [rsp+70h] [rbp-19h]
  _OWORD v22[2]; // [rsp+78h] [rbp-11h] BYREF
  _OWORD pData[2]; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v21 = -2LL;
  *(_QWORD *)&v18 = L"userId";
  *((_QWORD *)&v18 + 1) = 6LL;
  *(_QWORD *)&v19 = L"baseData";
  *((_QWORD *)&v19 + 1) = 8LL;
  *(_QWORD *)&v20 = L"data";
  *((_QWORD *)&v20 + 1) = 4LL;
  v6 = (__int64 *)((char *)this + 8);
  *(_QWORD *)&v17 = (char *)this + 8;
  DWORD2(v17) = 0;
  v7 = JsonBuilder::find<>((__int64 *)this + 1, v22, (__int64)&v17, &v20);
  v8 = JsonBuilder::find<>(v6, pData, (__int64)v7, &v19);
  JsonBuilder::find<>(v6, &v19, (__int64)v8, &v18);
  if ( DWORD2(v19) )
  {
    v9 = (JsonValue *)(*(_QWORD *)v19 + 4LL * DWORD2(v19));
    if ( *((_BYTE *)v9 + 7) == 0xF5 )
    {
      v17 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(
                         (__int64)&v18,
                         v9);
      v10 = 1;
    }
    else
    {
      v18 = 0uLL;
      v17 = 0uLL;
      v10 = 0;
    }
    if ( !v10 )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        802LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    v11 = (_QWORD *)std::wstring::wstring((__int64)v22, (char *)v17, *((unsigned __int64 *)&v17 + 1));
    IdentityProperty = Microsoft::Diagnostics::CXTokenIdentityProvider::GetIdentityProperty(a2, (__int64)pData, a3, v11);
    std::string::operator=((__int64)this + 376, IdentityProperty);
    std::string::_Tidy_deallocate_only((__int64)pData);
    std::wstring::_Tidy_deallocate_only((__int64)v22);
    if ( !*((_QWORD *)this + 49)
      && (unsigned int)hProvider > 3
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    {
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D2CB5, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D2CE9, v15, v16, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
