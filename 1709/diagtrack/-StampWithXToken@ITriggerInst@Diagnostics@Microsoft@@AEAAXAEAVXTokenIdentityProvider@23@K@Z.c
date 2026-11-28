/*
 * XREFs of ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x18012B830
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z @ 0x18012B4E0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180057300 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18009D90C (-GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$ba.c)
 *     ??4?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18012927C (--4-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180157A3C (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITriggerInst::StampWithXToken(
        Microsoft::Diagnostics::ITriggerInst *this,
        struct Microsoft::Diagnostics::XTokenIdentityProvider *a2,
        unsigned int a3)
{
  char *v6; // rbx
  _OWORD *v7; // rax
  _OWORD *v8; // rax
  char v9; // al
  _QWORD *v10; // rax
  const GUID *v11; // r8
  const GUID *v12; // r9
  const GUID *v13; // r8
  const GUID *v14; // r9
  std::_Ref_count_base *v15[2]; // [rsp+30h] [rbp-49h] BYREF
  __int128 v16; // [rsp+40h] [rbp-39h] BYREF
  __int128 v17; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v18[3]; // [rsp+60h] [rbp-19h] BYREF
  __int128 v19; // [rsp+78h] [rbp-1h] BYREF
  _OWORD pData[2]; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v18[2] = -2LL;
  *(_QWORD *)&v16 = L"userId";
  *((_QWORD *)&v16 + 1) = 6LL;
  *(_QWORD *)&v17 = L"baseData";
  *((_QWORD *)&v17 + 1) = 8LL;
  v18[0] = L"data";
  v18[1] = 4LL;
  v6 = (char *)this + 8;
  v15[0] = (Microsoft::Diagnostics::ITriggerInst *)((char *)this + 8);
  LODWORD(v15[1]) = 0;
  v7 = JsonBuilder::find<>((__int64)this + 8, &v19, (__int64)v15, (__int64)v18);
  v8 = JsonBuilder::find<>((__int64)v6, pData, (__int64)v7, (__int64)&v17);
  JsonBuilder::find<>((__int64)v6, &v17, (__int64)v8, (__int64)&v16);
  if ( DWORD2(v17) )
  {
    if ( *(_BYTE *)(*(_QWORD *)v17 + 4LL * DWORD2(v17) + 7) == 0xF5 )
    {
      *(_OWORD *)v15 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v16);
      v9 = 1;
    }
    else
    {
      v16 = 0uLL;
      *(_OWORD *)v15 = 0uLL;
      v9 = 0;
    }
    if ( !v9 )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        812LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    v10 = (_QWORD *)std::wstring::wstring((__int64)pData, v15[0], (unsigned __int64)v15[1]);
    Microsoft::Diagnostics::XTokenIdentityProvider::GetIdentityProperty(a2, v15, a3, v10);
    std::wstring::_Tidy_deallocate((__int64)pData);
    if ( !v15[0] && hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E9CAA, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>::operator=((__int64 *)this + 31, (__int64 *)v15);
    if ( v15[1] )
      std::_Ref_count_base::_Decref(v15[1]);
  }
  else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E9CDE, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
