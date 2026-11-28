/*
 * XREFs of ?PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x1800C4408
 * Callers:
 *     ?GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800C8180 (-GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VISce.c)
 *     ?GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJAEAVCInFlightScenario@23@@Z @ 0x1800E1094 (-GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJAEAVCInFlightScenario@23@@Z.c)
 * Callees:
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180004808 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180011A28 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x18007B908 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18007BB7C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x1800A11AC (-GUIDFromString@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?push_back@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@QEAAXAEBUTriggerInfo@@@Z @ 0x1800C5F34 (-push_back@-$vector@UTriggerInfo@@V-$allocator@UTriggerInfo@@@std@@@std@@QEAAXAEBUTriggerInfo@@@.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x18010BCB8 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CInFlightScenario::PopulateTriggerInfo(__int64 a1, __int64 a2)
{
  __int64 *v3; // rsi
  __int64 *v4; // rbx
  __int64 *v5; // rdi
  __int64 *v6; // r14
  _QWORD *v7; // r15
  unsigned __int16 **v8; // r8
  unsigned int v9; // eax
  unsigned __int16 **v10; // r8
  unsigned int v11; // eax
  _OWORD *v12; // rax
  char v13; // al
  wil::details::in1diag3 *v14; // rcx
  _QWORD *v15; // rax
  __int64 *v16; // rax
  __int64 *i; // rax
  __int128 v18; // [rsp+28h] [rbp-E0h]
  _QWORD v19[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v20[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-A0h]
  __int64 v23; // [rsp+70h] [rbp-98h]
  _QWORD *v24; // [rsp+78h] [rbp-90h] BYREF
  std::_Ref_count_base *v25; // [rsp+80h] [rbp-88h]
  __int64 v26; // [rsp+88h] [rbp-80h]
  __int128 v27; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v28[24]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int16 *v29[2]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v30; // [rsp+D0h] [rbp-38h]
  _QWORD v31[4]; // [rsp+D8h] [rbp-30h] BYREF
  CLSID v32[35]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v26 = -2LL;
  v3 = *(__int64 **)(*(_QWORD *)(a1 + 40) + 112LL);
  v4 = (__int64 *)*v3;
  while ( v4 != v3 )
  {
    v5 = (__int64 *)v4[5];
    v6 = (__int64 *)v4[6];
    while ( v5 != v6 )
    {
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v24, v5);
      memset(v32, 0, 0x228uLL);
      v7 = v24;
      (*(void (__fastcall **)(_QWORD *, unsigned __int16 **))(*v24 + 160LL))(v24, v29);
      v8 = v29;
      if ( v30 >= 8 )
        v8 = (unsigned __int16 **)v29[0];
      v9 = StringCchCopyW((unsigned __int16 *)v32, 0x40uLL, (size_t *)v8);
      if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147024774 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          443LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
          (const char *)v9);
LABEL_32:
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          455LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
          (const char *)v11);
LABEL_33:
        wil::details::in1diag3::Throw_Hr(
          v14,
          472LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\inflightscenario.cpp",
          (const char *)0x80070057LL);
        return;
      }
      std::wstring::_Tidy(v29, 1, 0LL);
      (*(void (__fastcall **)(_QWORD *, unsigned __int16 **))(*v7 + 176LL))(v7, v29);
      v10 = v29;
      if ( v30 >= 8 )
        v10 = (unsigned __int16 **)v29[0];
      v11 = StringCchCopyW((unsigned __int16 *)&v32[8], 0xC0uLL, (size_t *)v10);
      if ( (int)(v11 + 0x80000000) >= 0 && v11 != -2147024774 )
        goto LABEL_32;
      std::wstring::_Tidy(v29, 1, 0LL);
      *(_QWORD *)&v32[32].Data1 = v7[3];
      *(_DWORD *)v32[32].Data4 = (*(__int64 (__fastcall **)(_QWORD *))(*v7 + 56LL))(v7);
      *(_DWORD *)&v32[32].Data4[4] = *((_DWORD *)v7 + 37);
      *(_QWORD *)&v32[34].Data1 = v7[23];
      v20[0] = L"aId";
      v20[1] = 3LL;
      v19[0] = L"a";
      v19[1] = 1LL;
      *(_QWORD *)&v18 = v7 + 1;
      DWORD2(v18) = 0;
      *(_OWORD *)v29 = v18;
      v12 = JsonBuilder::find<>(v7 + 1, &v27, (__int64)v29, (__int64)v19);
      JsonBuilder::find<>(v7 + 1, &v21, (__int64)v12, (__int64)v20);
      if ( DWORD2(v21) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v21 + 4LL * DWORD2(v21) + 7) == 0xF5 )
        {
          *(_OWORD *)v29 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v28);
          v13 = 1;
        }
        else
        {
          v22 = -2LL;
          v23 = 0LL;
          *(_OWORD *)v29 = 0xFFFFFFFFFFFFFFFEuLL;
          v13 = 0;
        }
        v14 = retaddr;
        if ( !v13 )
          goto LABEL_33;
        v15 = (_QWORD *)std::wstring::wstring((__int64)v31, (char *)v29[0], (unsigned __int64)v29[1]);
        Microsoft::Diagnostics::Utils::GUIDFromString(v15, &v32[33]);
        std::wstring::_Tidy(v31, 1, 0LL);
      }
      std::vector<TriggerInfo>::push_back(a2, v32);
      if ( v25 )
        std::_Ref_count_base::_Decref(v25);
      v5 += 2;
    }
    if ( !*((_BYTE *)v4 + 25) )
    {
      v16 = (__int64 *)v4[2];
      if ( *((_BYTE *)v16 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        do
        {
          v4 = v16;
          v16 = (__int64 *)*v16;
        }
        while ( !*((_BYTE *)v16 + 25) );
      }
    }
  }
}
