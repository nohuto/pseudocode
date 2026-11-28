/*
 * XREFs of ?StampWithXToken@ITrigger@Diagnostics@Microsoft@@AEAAXAEAVCXTokenIdentityProvider@23@K@Z @ 0x1801020A0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180021BCC (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x18007B908 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18007BB7C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800AE934 (-GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$ch.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x18010BCB8 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITrigger::StampWithXToken(
        Microsoft::Diagnostics::ITrigger *this,
        __int64 **a2,
        unsigned int a3)
{
  __int64 *v6; // rbx
  _OWORD *v7; // rax
  _OWORD *v8; // rax
  const GUID *v9; // r8
  const GUID *v10; // r9
  char v11; // al
  _QWORD *v12; // rax
  _QWORD *IdentityProperty; // rax
  const void *v14; // rdx
  __int128 v15; // [rsp+30h] [rbp-79h] BYREF
  __int128 v16; // [rsp+40h] [rbp-69h] BYREF
  _QWORD v17[4]; // [rsp+50h] [rbp-59h] BYREF
  _OWORD v18[2]; // [rsp+70h] [rbp-39h] BYREF
  _OWORD v19[2]; // [rsp+90h] [rbp-19h] BYREF
  _OWORD pData[2]; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v17[2] = -2LL;
  *(_QWORD *)&v18[0] = L"userId";
  *((_QWORD *)&v18[0] + 1) = 6LL;
  *(_QWORD *)&v16 = L"baseData";
  *((_QWORD *)&v16 + 1) = 8LL;
  v17[0] = L"data";
  v17[1] = 4LL;
  v6 = (__int64 *)((char *)this + 8);
  *(_QWORD *)&v15 = (char *)this + 8;
  DWORD2(v15) = 0;
  v7 = JsonBuilder::find<>((__int64 *)this + 1, v19, (__int64)&v15, (__int64)v17);
  v8 = JsonBuilder::find<>(v6, pData, (__int64)v7, (__int64)&v16);
  JsonBuilder::find<>(v6, &v16, (__int64)v8, (__int64)v18);
  if ( DWORD2(v16) )
  {
    if ( *(_BYTE *)(*(_QWORD *)v16 + 4LL * DWORD2(v16) + 7) == 0xF5 )
    {
      v15 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(pData);
      v11 = 1;
    }
    else
    {
      v18[0] = 0xFFFFFFFFFFFFFFFEuLL;
      v15 = 0xFFFFFFFFFFFFFFFEuLL;
      v11 = 0;
    }
    if ( !v11 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        620LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\trigger.cpp",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    v12 = (_QWORD *)std::wstring::wstring((__int64)v18, (char *)v15, *((unsigned __int64 *)&v15 + 1));
    IdentityProperty = Microsoft::Diagnostics::CXTokenIdentityProvider::GetIdentityProperty(a2, v19, a3, v12);
    std::string::operator=((__int64)this + 264, (__int64)IdentityProperty);
    std::string::_Tidy(v19, 1, 0LL);
    std::wstring::_Tidy(v18, 1, 0LL);
    if ( !*((_QWORD *)this + 35)
      && (unsigned int)hProvider > 3
      && (qword_1801CD860 & 0x1000000) != 0
      && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
    {
      v14 = &unk_180172691;
LABEL_16:
      TlgWrite((TraceLoggingHProvider)&hProvider, v14, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( (unsigned int)hProvider > 3
         && (qword_1801CD860 & 0x1000000) != 0
         && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
  {
    v14 = &unk_1801726C5;
    goto LABEL_16;
  }
}
