/*
 * XREFs of ?StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@@Z @ 0x1801077FC
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x180032ACC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003FF90 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18005D980 (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ??$find@$$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180066D38 (--$find@$$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x18007B940 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180106530 (-GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$ch.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITrigger::StampWithXToken(
        Microsoft::Diagnostics::ITrigger *this,
        struct IUnknown **a2)
{
  JsonBuilder *v4; // rbx
  _OWORD *v5; // rax
  _OWORD *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // ebx
  JsonValue *v9; // rdx
  char v10; // al
  _QWORD *v11; // rax
  __int64 IdentityProperty; // rax
  const void *v13; // rdx
  __int128 v14; // [rsp+38h] [rbp-69h] BYREF
  _QWORD v15[2]; // [rsp+48h] [rbp-59h] BYREF
  _QWORD v16[4]; // [rsp+58h] [rbp-49h] BYREF
  _OWORD v17[2]; // [rsp+78h] [rbp-29h] BYREF
  _OWORD v18[2]; // [rsp+98h] [rbp-9h] BYREF
  _OWORD v19[2]; // [rsp+B8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v16[2] = -2LL;
  *(_QWORD *)&v17[0] = L"userId";
  *((_QWORD *)&v17[0] + 1) = 6LL;
  v16[0] = L"baseData";
  v16[1] = 8LL;
  v15[0] = L"data";
  v15[1] = 4LL;
  v4 = (Microsoft::Diagnostics::ITrigger *)((char *)this + 8);
  *(_QWORD *)&v14 = (char *)this + 8;
  DWORD2(v14) = 0;
  v5 = JsonBuilder::find<>((Microsoft::Diagnostics::ITrigger *)((char *)this + 8), v18, (__int64)&v14, (__int64)v15);
  v6 = JsonBuilder::find<>(v4, v19, (__int64)v5, (__int64)v16);
  JsonBuilder::find<>(v4, &v14, (__int64)v6, (__int64)v17);
  if ( DWORD2(v14) )
  {
    LODWORD(v17[0]) = *((_DWORD *)this + 34);
    *((_QWORD *)&v17[0] + 1) = *((_QWORD *)this + 25);
    v7 = *(_QWORD *)(*((_QWORD *)&xmmword_180176D00 + 1) + 96LL);
    Microsoft::Diagnostics::CAppIdMetadata::GetProcess(v7, v15, (unsigned __int8 *)v17);
    if ( v15[0] == *(_QWORD *)(v7 + 208) )
      v8 = -1;
    else
      v8 = *(_DWORD *)(*(_QWORD *)(v15[0] + 112LL) + 24LL);
    v9 = (JsonValue *)(*(_QWORD *)v14 + 4LL * DWORD2(v14));
    if ( *((_BYTE *)v9 + 7) == 0xF7 )
    {
      v14 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(
                         (__int64)v19,
                         v9);
      v10 = 1;
    }
    else
    {
      v17[0] = 0xFFFFFFFFFFFFFFFEuLL;
      v14 = 0xFFFFFFFFFFFFFFFEuLL;
      v10 = 0;
    }
    if ( !v10 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        544LL,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\trigger.cpp",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    v11 = std::wstring::wstring(v17, (void *)v14);
    IdentityProperty = Microsoft::Diagnostics::CXTokenIdentityProvider::GetIdentityProperty(a2, (__int64)v18, v8, v11);
    std::string::operator=((__int64)this + 272, IdentityProperty);
    std::string::_Tidy((void **)v18, 1, 0LL);
    std::wstring::_Tidy((void **)v17, 1, 0LL);
    if ( !*((_QWORD *)this + 36) && hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
    {
      v13 = &unk_18012E39B;
LABEL_17:
      TlgWrite((TraceLoggingHProvider)&hProvider, v13, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)v19);
    }
  }
  else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
  {
    v13 = &unk_18012E3CF;
    goto LABEL_17;
  }
}
