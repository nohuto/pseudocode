/*
 * XREFs of ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D4038
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800D93D8 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x1800DB99C (-MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800DBFB4 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x1800349C8 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x18003DE78 (TraceLoggingProviderEnabled.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x18003EDBC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D1760 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV-$share.c)
 *     ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D3F20 (-AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@AEBV-.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012AB3C (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180158494 (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180158664 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180159264 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=7
bool __fastcall Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(__int64 a1, __int64 *a2)
{
  Microsoft::Diagnostics::ScenarioStateModelInst *v4; // rcx
  LPCWSTR v5; // r13
  const WCHAR *v6; // rax
  char v7; // r14
  __int64 v8; // rax
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  const WCHAR *v11; // rdx
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  __int64 v19; // rax
  __int64 v20; // rax
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  __int64 v24; // rbx
  __int64 v25; // rax
  unsigned __int64 *v26; // rcx
  __int64 v27; // rax
  int v28; // eax
  _BYTE v29[32]; // [rsp+0h] [rbp-408h] BYREF
  char v30; // [rsp+40h] [rbp-3C8h] BYREF
  char v31; // [rsp+41h] [rbp-3C7h] BYREF
  __int128 v32; // [rsp+48h] [rbp-3C0h] BYREF
  int v33; // [rsp+58h] [rbp-3B0h]
  __int128 v34; // [rsp+60h] [rbp-3A8h]
  const wchar_t *v35; // [rsp+70h] [rbp-398h] BYREF
  __int64 v36; // [rsp+78h] [rbp-390h]
  size_t v37; // [rsp+80h] [rbp-388h]
  const WCHAR *v38; // [rsp+88h] [rbp-380h]
  __int64 v39; // [rsp+90h] [rbp-378h]
  wil::ResultException *v40; // [rsp+98h] [rbp-370h] BYREF
  char v41[32]; // [rsp+A0h] [rbp-368h] BYREF
  _BYTE v42[32]; // [rsp+C0h] [rbp-348h] BYREF
  _BYTE v43[32]; // [rsp+E0h] [rbp-328h] BYREF
  _BYTE v44[325]; // [rsp+100h] [rbp-308h] BYREF
  char v45; // [rsp+245h] [rbp-1C3h]
  void **v46; // [rsp+310h] [rbp-F8h] BYREF
  void *lpMem; // [rsp+318h] [rbp-F0h] BYREF
  __int64 v48; // [rsp+320h] [rbp-E8h]
  char v49; // [rsp+328h] [rbp-E0h]
  __int128 v50; // [rsp+330h] [rbp-D8h]
  __int64 v51; // [rsp+340h] [rbp-C8h]
  __int64 v52; // [rsp+348h] [rbp-C0h]
  __int128 *v53; // [rsp+350h] [rbp-B8h]
  __int64 v54; // [rsp+358h] [rbp-B0h]
  _BYTE pData[32]; // [rsp+360h] [rbp-A8h] BYREF
  __int64 v56; // [rsp+380h] [rbp-88h] BYREF
  __int64 v57; // [rsp+388h] [rbp-80h]
  char *v58; // [rsp+390h] [rbp-78h]
  __int64 v59; // [rsp+398h] [rbp-70h]
  _QWORD v60[2]; // [rsp+3A0h] [rbp-68h] BYREF
  _QWORD v61[4]; // [rsp+3B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+408h] [rbp+0h]

  v39 = -2LL;
  *(_QWORD *)&v32 = a2;
  v35 = (const wchar_t *)a1;
  v33 = 0;
  v38 = 0LL;
  try
  {
    v4 = *(Microsoft::Diagnostics::ScenarioStateModelInst **)(a1 + 40);
    v30 = **((_BYTE **)v4 + 8);
    v5 = Microsoft::Diagnostics::ScenarioStateModelInst::ApplyTrigger(v4, a2);
    v38 = v5;
    if ( v5 )
    {
      v31 = **(_BYTE **)(*(_QWORD *)(a1 + 40) + 64LL);
      if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 2uLL) )
      {
        *(_QWORD *)&v34 = "\r\n";
        *((_QWORD *)&v34 + 1) = 2LL;
        v46 = &JsonRenderer::`vftable';
        lpMem = 0LL;
        v48 = 0LL;
        v49 = 0;
        v50 = v34;
        LODWORD(v51) = 2;
        LOBYTE(v52) = 0;
        JsonInternal::PodVector<char>::Grow(&lpMem, 2048LL);
        *(_QWORD *)&v34 = 0LL;
        v37 = 0LL;
        if ( *a2 )
        {
          v34 = *(_OWORD *)JsonRenderer::Render(&v46, v41, *a2 + 8);
          v37 = *((_QWORD *)&v34 + 1);
        }
        if ( hProvider <= 5u )
        {
          v7 = 1;
        }
        else
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
          {
            v56 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
            v57 = 16LL;
            v58 = (char *)a1;
            v59 = 16LL;
            if ( *a2 )
            {
              v6 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)*a2 + 64LL))(*a2, v43);
              v7 = 1;
              v33 = 1;
              if ( *((_QWORD *)v6 + 3) >= 8uLL )
                v6 = *(const WCHAR **)v6;
            }
            else
            {
              v6 = L"<triggerless transition>";
              v7 = 1;
            }
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, v6);
            v8 = std::string::string((__int64)v42, (const void *)v34, v37);
            if ( *(_QWORD *)(v8 + 24) >= 0x10uLL )
              v8 = *(_QWORD *)v8;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, (LPCSTR)v8);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E5E00, v9, v10, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
            std::string::_Tidy_deallocate((__int64)v42);
            if ( (v33 & 1) != 0 )
              std::wstring::_Tidy_deallocate((__int64)v43);
          }
          else
          {
            v7 = 1;
          }
          if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
          {
            v11 = v5;
            if ( *((_QWORD *)v5 + 3) >= 8uLL )
              v11 = *(const WCHAR **)v5;
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v56, v11);
            v58 = &v30;
            v59 = 1LL;
            v60[0] = &v31;
            v60[1] = 1LL;
            v61[0] = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
            v61[1] = 16LL;
            v61[2] = a1;
            v61[3] = 16LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E5D89, v12, v13, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        JsonInternal::PodVectorBase::Deallocate(lpMem);
      }
      else
      {
        v7 = 1;
      }
      v14 = *a2;
      if ( *a2 )
      {
        if ( (*(_BYTE *)(v14 + 324) & 3) == 0 && (unsigned __int8)(*(_BYTE *)(v14 + 46) - 1) > 1u )
          v7 = 0;
        v15 = *((_QWORD *)v5 + 10);
        v16 = *((_QWORD *)v5 + 11);
        *(_QWORD *)&v34 = v16;
        while ( v15 != v16 )
        {
          if ( v7 )
          {
            std::wstring::wstring(v41, L"<PiiBlocked>");
          }
          else
          {
            std::wstring::wstring(v41, L"<NotFound>");
            Microsoft::Diagnostics::ITriggerInst::GetRoutablePropertyFromSelector(*(_QWORD *)v32, v15, v41);
          }
          Microsoft::Diagnostics::ScenarioInst::AddSelectedTriggerValue(a1, *(_WORD *)(v15 + 24));
          std::wstring::_Tidy_deallocate((__int64)v41);
          v15 += 32LL;
          v16 = v34;
        }
      }
      if ( (unsigned __int8)(**(_BYTE **)(*(_QWORD *)(a1 + 40) + 64LL) + 5) <= 2u )
      {
        GetSystemTimeAsFileTime((LPFILETIME)(a1 + 24));
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
          {
            *(_QWORD *)&v50 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
            *((_QWORD *)&v50 + 1) = 16LL;
            v51 = a1;
            v52 = 16LL;
            *(_QWORD *)&v32 = *(unsigned int *)(a1 + 24) | (HIDWORD(*(_QWORD *)(a1 + 24)) << 32);
            v53 = &v32;
            v54 = 8LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E5D2E, v17, v18, 5u, (EVENT_DATA_DESCRIPTOR *)&v46);
          }
        }
      }
    }
    else if ( *a2 && TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 2uLL) )
    {
      *(_QWORD *)&v32 = "\r\n";
      *((_QWORD *)&v32 + 1) = 2LL;
      v46 = &JsonRenderer::`vftable';
      lpMem = 0LL;
      v48 = 0LL;
      v49 = 0;
      v50 = v32;
      LODWORD(v51) = 2;
      LOBYTE(v52) = 0;
      JsonInternal::PodVector<char>::Grow(&lpMem, 2048LL);
      JsonRenderer::Render(&v46, &v32, *a2 + 8);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
      {
        v56 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
        v57 = 16LL;
        v58 = (char *)a1;
        v59 = 16LL;
        v19 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)*a2 + 64LL))(*a2, v42);
        if ( *(_QWORD *)(v19 + 24) >= 8uLL )
          v19 = *(_QWORD *)v19;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, (LPCWSTR)v19);
        v20 = std::string::string((__int64)v43, (const void *)v32, *((size_t *)&v32 + 1));
        if ( *(_QWORD *)(v20 + 24) >= 0x10uLL )
          v20 = *(_QWORD *)v20;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, (LPCSTR)v20);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E5CC5, v21, v22, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        std::string::_Tidy_deallocate((__int64)v43);
        std::wstring::_Tidy_deallocate((__int64)v42);
      }
      JsonInternal::PodVectorBase::Deallocate(lpMem);
    }
  }
  catch ( wil::ResultException *v40 )
  {
    if ( *((_DWORD *)v40 + 7) == -2017128423 )
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v44,
        L"FilterInvalid_0",
        0x400000000000LL,
        0LL,
        0,
        0,
        1);
      v45 |= 0x10u;
      *(_QWORD *)&v32 = L"ScenarioId";
      *((_QWORD *)&v32 + 1) = 10LL;
      v24 = (__int64)v35;
      v25 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v24 + 48) + 16LL))(*(_QWORD *)(v24 + 48));
      JsonBuilder::AddValue(
        (unsigned int)v29 + 264,
        (unsigned int)v29 + 160,
        0,
        (unsigned int)v29 + 768,
        (__int64)&v32,
        251,
        16,
        v25);
      v35 = L"ScenarioInstanceId";
      v36 = 18LL;
      JsonBuilder::AddValue(
        (unsigned int)v29 + 264,
        (unsigned int)v29 + 160,
        0,
        (unsigned int)v29 + 768,
        (__int64)&v35,
        251,
        16,
        v24);
      v26 = qword_18026E5F0;
      if ( (unsigned __int64)qword_18026E608 >= 8 )
        v26 = (unsigned __int64 *)qword_18026E5F0[0];
      v35 = L"Filter";
      v36 = 6LL;
      v27 = -1LL;
      do
        ++v27;
      while ( *((_WORD *)v26 + v27) );
      JsonBuilder::AddValue(
        (unsigned int)v29 + 264,
        (unsigned int)v29 + 160,
        0,
        (unsigned int)v29 + 768,
        (__int64)&v35,
        245,
        2 * v27,
        (__int64)v26);
      v28 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v44,
              1);
      if ( v28 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          445LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)(unsigned int)v28);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v44);
    }
    v5 = v38;
  }
  return v5 != 0LL;
}
