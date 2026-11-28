/*
 * XREFs of ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800D5D8C
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800A3E94 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x1800D994C (-GenerateScenarioCompletionEvent@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEB.c)
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z @ 0x1800E7AE4 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$insert@PEAEX@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEAE1@Z @ 0x180043A84 (--$insert@PEAEX@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180057300 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_GUID@@_N@Z @ 0x18008164C (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?reserve@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x1800D7324 (-reserve@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180157A3C (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // r8
  __int64 *v5; // r9
  __int64 *v6; // rcx
  __int64 *v7; // rax
  __int64 *i; // rax
  unsigned __int16 v9; // r15
  __int64 *v10; // r12
  __int64 *v11; // rbx
  _QWORD *v12; // rdi
  _QWORD *v13; // r13
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  __int128 *v16; // rax
  __int128 *v17; // r9
  unsigned __int64 v18; // rax
  __int128 *v19; // rax
  __int128 *v20; // r9
  __int64 v21; // rsi
  _OWORD *v22; // rax
  char v23; // al
  __int128 *v24; // rax
  __int64 *v25; // rax
  __int64 *j; // rax
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+34h] [rbp-CCh] BYREF
  int v30[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v32[8]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v33; // [rsp+50h] [rbp-B0h]
  _QWORD v34[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v35[2]; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v36[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v40; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v41; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v42; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v43; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v44; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v45; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v46[16]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v47; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v48; // [rsp+110h] [rbp+10h]
  unsigned __int64 v49; // [rsp+118h] [rbp+18h]
  CLSID v50; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v51[32]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v37 = -2LL;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = 0LL;
  v5 = *(__int64 **)(v3 + 88);
  v6 = (__int64 *)*v5;
  while ( v6 != v5 )
  {
    v4 += 552 * ((v6[6] - v6[5]) / 24);
    if ( !*((_BYTE *)v6 + 25) )
    {
      v7 = (__int64 *)v6[2];
      if ( *((_BYTE *)v7 + 25) )
      {
        for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v6 = i;
        v6 = i;
      }
      else
      {
        do
        {
          v6 = v7;
          v7 = (__int64 *)*v7;
        }
        while ( !*((_BYTE *)v7 + 25) );
      }
    }
  }
  std::vector<unsigned char>::reserve(a2, v4);
  v9 = 0;
  v10 = *(__int64 **)(v3 + 88);
  v11 = (__int64 *)*v10;
  while ( v11 != v10 )
  {
    v12 = (_QWORD *)v11[5];
    v13 = (_QWORD *)v11[6];
    while ( v12 != v13 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v12 + 72LL))(*v12);
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v14 + 40LL))(v14, &v47);
      v15 = v48;
      if ( v48 > 0x40 )
      {
        v48 = 64LL;
        v16 = &v47;
        if ( v49 >= 8 )
          v16 = (__int128 *)v47;
        *((_WORD *)v16 + 64) = 0;
        v15 = v48;
      }
      v17 = &v47;
      if ( v49 >= 8 )
        v17 = (__int128 *)v47;
      std::vector<unsigned char>::insert<unsigned char *,void>(
        (const void **)a2,
        &v38,
        *(_BYTE **)(a2 + 8),
        v17,
        (__int64)v17 + 2 * v15 + 2);
      std::wstring::_Tidy_deallocate((__int64)&v47);
      (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*v12 + 64LL))(*v12, &v47);
      v18 = v48;
      if ( v48 > 0xC0 )
      {
        v48 = 192LL;
        v19 = &v47;
        if ( v49 >= 8 )
          v19 = (__int128 *)v47;
        *((_WORD *)v19 + 192) = 0;
        v18 = v48;
      }
      v20 = &v47;
      if ( v49 >= 8 )
        v20 = (__int128 *)v47;
      std::vector<unsigned char>::insert<unsigned char *,void>(
        (const void **)a2,
        &v39,
        *(_BYTE **)(a2 + 8),
        v20,
        (__int64)v20 + 2 * v18 + 2);
      std::wstring::_Tidy_deallocate((__int64)&v47);
      *(_QWORD *)v30 = *(_QWORD *)(*v12 + 32LL);
      std::vector<unsigned char>::insert<unsigned char *,void>(
        (const void **)a2,
        &v40,
        *(_BYTE **)(a2 + 8),
        v30,
        (__int64)&v31);
      v28 = *(_DWORD *)(*v12 + 312LL);
      std::vector<unsigned char>::insert<unsigned char *,void>(
        (const void **)a2,
        &v41,
        *(_BYTE **)(a2 + 8),
        &v28,
        (__int64)&v29);
      v29 = *(_DWORD *)(*v12 + 368LL);
      std::vector<unsigned char>::insert<unsigned char *,void>(
        (const void **)a2,
        &v42,
        *(_BYTE **)(a2 + 8),
        &v29,
        (__int64)v30);
      v35[0] = L"aId";
      v35[1] = 3LL;
      v34[0] = L"a";
      v34[1] = 1LL;
      v21 = *v12 + 8LL;
      *(_QWORD *)&v33 = v21;
      DWORD2(v33) = 0;
      v47 = v33;
      v22 = JsonBuilder::find<>(v21, &v45, (__int64)&v47, (__int64)v34);
      JsonBuilder::find<>(v21, v36, (__int64)v22, (__int64)v35);
      v50 = GUID_NULL;
      if ( DWORD2(v36[0]) )
      {
        if ( *(_BYTE *)(**(_QWORD **)&v36[0] + 4LL * DWORD2(v36[0]) + 7) == 0xF5 )
        {
          v47 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v46);
          v23 = 1;
        }
        else
        {
          v36[1] = 0uLL;
          v47 = 0uLL;
          v23 = 0;
        }
        if ( !v23 )
        {
          if ( wil::details::g_pfnOriginateCallback )
            wil::details::g_pfnOriginateCallback(0LL, 2147942487LL);
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            606LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x80070057LL);
          __debugbreak();
        }
        v24 = (__int128 *)std::wstring::wstring((__int64)v51, (const void *)v47, *((unsigned __int64 *)&v47 + 1));
        Microsoft::Diagnostics::Utils::String::GUIDFromString(v24, &v50, 0);
        std::wstring::_Tidy_deallocate((__int64)v51);
      }
      std::vector<unsigned char>::insert<unsigned char *,void>(
        (const void **)a2,
        &v43,
        *(_BYTE **)(a2 + 8),
        &v50,
        (__int64)v51);
      v31 = *(_QWORD *)(*v12 + 360LL);
      std::vector<unsigned char>::insert<unsigned char *,void>(
        (const void **)a2,
        &v44,
        *(_BYTE **)(a2 + 8),
        &v31,
        (__int64)v32);
      ++v9;
      v12 += 3;
    }
    if ( !*((_BYTE *)v11 + 25) )
    {
      v25 = (__int64 *)v11[2];
      if ( *((_BYTE *)v25 + 25) )
      {
        for ( j = (__int64 *)v11[1]; !*((_BYTE *)j + 25) && v11 == (__int64 *)j[2]; j = (__int64 *)j[1] )
          v11 = j;
        v11 = j;
      }
      else
      {
        do
        {
          v11 = v25;
          v25 = (__int64 *)*v25;
        }
        while ( !*((_BYTE *)v25 + 25) );
      }
    }
  }
  return v9;
}
