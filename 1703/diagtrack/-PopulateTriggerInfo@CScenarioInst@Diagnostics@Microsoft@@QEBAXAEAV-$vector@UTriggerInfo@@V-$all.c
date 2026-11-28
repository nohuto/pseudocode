/*
 * XREFs of ?PopulateTriggerInfo@CScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x180114FE4
 * Callers:
 *     ?GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVCScenarioInst@23@@Z @ 0x180118130 (-GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AE.c)
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVCScenarioInst@23@@Z @ 0x180134D04 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVCScenarioInst@23@@Z.c)
 * Callees:
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@@Z @ 0x180035EE8 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180046BD4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18004D614 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180061EF8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180076C78 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@AEBUTriggerInfo@@@?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@QEAAXAEBUTriggerInfo@@@Z @ 0x18011310C (--$emplace_back@AEBUTriggerInfo@@@-$vector@UTriggerInfo@@V-$allocator@UTriggerInfo@@@std@@@std@@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CScenarioInst::PopulateTriggerInfo(__int64 a1, __int64 a2)
{
  __int64 *v3; // rsi
  __int64 *v4; // rbx
  __int64 v5; // r15
  _QWORD *v6; // rdi
  _QWORD *v7; // r14
  __int64 v8; // rax
  unsigned __int16 **v9; // r8
  unsigned int v10; // eax
  unsigned __int16 **v11; // r8
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r15
  _OWORD *v15; // rax
  JsonValue *v16; // rdx
  char v17; // al
  __int64 v18; // rax
  __int64 *v19; // rax
  __int64 *i; // rax
  __int128 v21; // [rsp+28h] [rbp-E0h]
  __int128 v22; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v23; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h]
  __int64 v26; // [rsp+70h] [rbp-98h]
  __int64 v27; // [rsp+78h] [rbp-90h]
  __int128 v28; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v29[24]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int16 *v30[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v31; // [rsp+C0h] [rbp-48h]
  _BYTE v32[32]; // [rsp+C8h] [rbp-40h] BYREF
  CLSID v33[35]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+350h] [rbp+248h]

  v27 = -2LL;
  v3 = *(__int64 **)(*(_QWORD *)(a1 + 40) + 88LL);
  v4 = (__int64 *)*v3;
  v5 = 0x80000000LL;
  while ( v4 != v3 )
  {
    v6 = (_QWORD *)v4[5];
    v7 = (_QWORD *)v4[6];
    while ( v6 != v7 )
    {
      memset(v33, 0, 0x228uLL);
      v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 176LL))(*v6);
      (*(void (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v8 + 48LL))(v8, v30);
      v9 = v30;
      if ( v31 >= 8 )
        v9 = (unsigned __int16 **)v30[0];
      v10 = StringCchCopyW((unsigned __int16 *)v33, 0x40uLL, (size_t *)v9);
      if ( ((v10 + 0x80000000) & 0x80000000) == 0 && v10 != -2147024774 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1E2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)v10);
LABEL_30:
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1EE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)v12);
LABEL_31:
        if ( wil::details::g_pfnOriginateCallback )
          wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
        wil::details::in1diag3::_Throw_Hr(
          (wil::details::in1diag3 *)v5,
          511LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)0x80070057LL);
        __debugbreak();
      }
      std::wstring::_Tidy_deallocate_only((__int64)v30);
      (*(void (__fastcall **)(_QWORD, unsigned __int16 **))(*(_QWORD *)*v6 + 168LL))(*v6, v30);
      v11 = v30;
      if ( v31 >= 8 )
        v11 = (unsigned __int16 **)v30[0];
      v12 = StringCchCopyW((unsigned __int16 *)&v33[8], 0xC0uLL, (size_t *)v11);
      if ( ((v12 + 0x80000000) & 0x80000000) == 0 && v12 != -2147024774 )
        goto LABEL_30;
      std::wstring::_Tidy_deallocate_only((__int64)v30);
      v13 = *v6;
      *(_QWORD *)&v33[32].Data1 = *(_QWORD *)(*v6 + 24LL);
      *(_DWORD *)v33[32].Data4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 72LL))(v13);
      v14 = *v6;
      *(_DWORD *)&v33[32].Data4[4] = *(_DWORD *)(*v6 + 228LL);
      *(_QWORD *)&v33[34].Data1 = *(_QWORD *)(v14 + 264);
      *(_QWORD *)&v23 = L"aId";
      *((_QWORD *)&v23 + 1) = 3LL;
      *(_QWORD *)&v22 = L"a";
      *((_QWORD *)&v22 + 1) = 1LL;
      *(_QWORD *)&v21 = v14 + 8;
      DWORD2(v21) = 0;
      *(_OWORD *)v30 = v21;
      v15 = JsonBuilder::find<>((__int64 *)(v14 + 8), &v28, (__int64)v30, &v22);
      JsonBuilder::find<>((__int64 *)(v14 + 8), &v24, (__int64)v15, &v23);
      if ( DWORD2(v24) )
      {
        v16 = (JsonValue *)(*(_QWORD *)v24 + 4LL * DWORD2(v24));
        if ( *((_BYTE *)v16 + 7) == 0xF5 )
        {
          *(_OWORD *)v30 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(
                                        (__int64)v29,
                                        v16);
          v17 = 1;
        }
        else
        {
          v25 = 0LL;
          v26 = 0LL;
          *(_OWORD *)v30 = 0u;
          v17 = 0;
        }
        v5 = (__int64)retaddr;
        if ( !v17 )
          goto LABEL_31;
        v18 = std::wstring::wstring((__int64)v32, (char *)v30[0], (unsigned __int64)v30[1]);
        Microsoft::Diagnostics::Utils::String::GUIDFromString(v18, &v33[33]);
        std::wstring::_Tidy_deallocate_only((__int64)v32);
      }
      std::vector<TriggerInfo>::emplace_back<TriggerInfo const &>(a2, v33);
      v6 += 3;
      v5 = 0x80000000LL;
    }
    if ( !*((_BYTE *)v4 + 25) )
    {
      v19 = (__int64 *)v4[2];
      if ( *((_BYTE *)v19 + 25) )
      {
        for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v4 = i;
        v4 = i;
      }
      else
      {
        do
        {
          v4 = v19;
          v19 = (__int64 *)*v19;
        }
        while ( !*((_BYTE *)v19 + 25) );
      }
    }
  }
}
