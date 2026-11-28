/*
 * XREFs of ?PopulateTriggerInfo@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x1800D5A24
 * Callers:
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800D994C (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z @ 0x1800E7AE4 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002E610 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180057300 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@_N@Z @ 0x18008164C (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$emplace_back@AEBUTriggerInfo@@@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@QEAAXAEBUTriggerInfo@@@Z @ 0x1800D3894 (--$emplace_back@AEBUTriggerInfo@@@-$vector@UTriggerInfo@@V-$allocator@UTriggerInfo@@@std@@@std@@.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180157A3C (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfo(__int64 a1, __int64 a2)
{
  __int64 *v3; // r14
  __int64 *v4; // rbx
  __int64 v5; // rsi
  _QWORD *v6; // rdi
  _QWORD *v7; // r15
  __int64 v8; // rax
  unsigned __int16 **v9; // r8
  unsigned int v10; // eax
  unsigned __int16 **v11; // r8
  unsigned int v12; // eax
  __int64 v13; // rsi
  _OWORD *v14; // rax
  char v15; // al
  __int128 *v16; // rax
  __int64 *v17; // rax
  __int64 *i; // rax
  __int128 v19; // [rsp+28h] [rbp-E0h]
  _QWORD v20[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v21[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v22; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h]
  __int64 v24; // [rsp+70h] [rbp-98h]
  __int64 v25; // [rsp+78h] [rbp-90h]
  __int128 v26; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v27[24]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int16 *v28[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v29; // [rsp+C0h] [rbp-48h]
  _BYTE v30[32]; // [rsp+C8h] [rbp-40h] BYREF
  CLSID v31[35]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+350h] [rbp+248h]

  v25 = -2LL;
  v3 = *(__int64 **)(*(_QWORD *)(a1 + 40) + 88LL);
  v4 = (__int64 *)*v3;
  v5 = 0x80000000LL;
  while ( v4 != v3 )
  {
    v6 = (_QWORD *)v4[5];
    v7 = (_QWORD *)v4[6];
    while ( v6 != v7 )
    {
      memset(v31, 0, 0x228uLL);
      v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 72LL))(*v6);
      (*(void (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v8 + 40LL))(v8, v28);
      v9 = v28;
      if ( v29 >= 8 )
        v9 = (unsigned __int16 **)v28[0];
      v10 = StringCchCopyW((unsigned __int16 *)v31, 0x40uLL, (size_t *)v9);
      if ( ((v10 + 0x80000000) & 0x80000000) == 0 && v10 != -2147024774 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1EB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)v10);
LABEL_30:
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1F7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)v12);
LABEL_31:
        if ( wil::details::g_pfnOriginateCallback )
          wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
        wil::details::in1diag3::_Throw_Hr(
          (wil::details::in1diag3 *)v5,
          520LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)0x80070057LL);
        __debugbreak();
      }
      std::wstring::_Tidy_deallocate((__int64)v28);
      (*(void (__fastcall **)(_QWORD, unsigned __int16 **))(*(_QWORD *)*v6 + 64LL))(*v6, v28);
      v11 = v28;
      if ( v29 >= 8 )
        v11 = (unsigned __int16 **)v28[0];
      v12 = StringCchCopyW((unsigned __int16 *)&v31[8], 0xC0uLL, (size_t *)v11);
      if ( ((v12 + 0x80000000) & 0x80000000) == 0 && v12 != -2147024774 )
        goto LABEL_30;
      std::wstring::_Tidy_deallocate((__int64)v28);
      v13 = *v6;
      *(_QWORD *)&v31[32].Data1 = *(_QWORD *)(*v6 + 32LL);
      *(_DWORD *)v31[32].Data4 = *(_DWORD *)(v13 + 312);
      *(_DWORD *)&v31[32].Data4[4] = *(_DWORD *)(v13 + 368);
      *(_QWORD *)&v31[34].Data1 = *(_QWORD *)(v13 + 360);
      v21[0] = L"aId";
      v21[1] = 3LL;
      v20[0] = L"a";
      v20[1] = 1LL;
      *(_QWORD *)&v19 = v13 + 8;
      DWORD2(v19) = 0;
      *(_OWORD *)v28 = v19;
      v14 = JsonBuilder::find<>(v13 + 8, &v26, (__int64)v28, (__int64)v20);
      JsonBuilder::find<>(v13 + 8, &v22, (__int64)v14, (__int64)v21);
      if ( DWORD2(v22) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v22 + 4LL * DWORD2(v22) + 7) == 0xF5 )
        {
          *(_OWORD *)v28 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v27);
          v15 = 1;
        }
        else
        {
          v23 = 0LL;
          v24 = 0LL;
          *(_OWORD *)v28 = 0u;
          v15 = 0;
        }
        v5 = (__int64)retaddr;
        if ( !v15 )
          goto LABEL_31;
        v16 = (__int128 *)std::wstring::wstring((__int64)v30, v28[0], (unsigned __int64)v28[1]);
        Microsoft::Diagnostics::Utils::String::GUIDFromString(v16, &v31[33], 0);
        std::wstring::_Tidy_deallocate((__int64)v30);
      }
      std::vector<TriggerInfo>::emplace_back<TriggerInfo const &>(a2, v31);
      v6 += 3;
      v5 = 0x80000000LL;
    }
    if ( !*((_BYTE *)v4 + 25) )
    {
      v17 = (__int64 *)v4[2];
      if ( *((_BYTE *)v17 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        do
        {
          v4 = v17;
          v17 = (__int64 *)*v17;
        }
        while ( !*((_BYTE *)v17 + 25) );
      }
    }
  }
}
