/*
 * XREFs of ?ApplyTrigger@CScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801136D0
 * Callers:
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180117C38 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCScenarioI.c)
 *     ?MatchExistingModel@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVCScenarioInst@23@@Z @ 0x18011A170 (-MatchExistingModel@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18011A20C (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Di.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     TraceLoggingProviderEnabled @ 0x1800195CC (TraceLoggingProviderEnabled.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x180028380 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Grow@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18004CB80 (-Grow@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180069A14 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x1800CB56C (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     _TlgCreateSz @ 0x1800D0B44 (_TlgCreateSz.c)
 *     ?ApplyTrigger@CScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVCTransitionDef@23@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180111F9C (-ApplyTrigger@CScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVCTransitionDef@23@AEBV-$sha.c)
 *     ?AddSelectedTriggerValue@CScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801135A0 (-AddSelectedTriggerValue@CScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@AEBV.c)
 *     Template_jjz @ 0x1801168E8 (Template_jjz.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180157CB0 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 */

// Hidden C++ exception states: #wind=8
bool __fastcall Microsoft::Diagnostics::CScenarioInst::ApplyTrigger(__int64 a1, __int64 *a2)
{
  int v4; // ebx
  Microsoft::Diagnostics::CScenarioStateModelInst *v5; // rcx
  const WCHAR *v6; // rdx
  const WCHAR *v7; // rdi
  const WCHAR *v8; // r12
  __int64 v9; // rax
  int v10; // eax
  int v11; // edx
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rax
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  LPCWSTR v17; // rdi
  const WCHAR *v18; // rdx
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  char v21; // al
  __int64 v22; // rbx
  __int64 v23; // rdi
  LPCGUID v24; // r8
  LPCGUID v25; // r9
  __int64 v26; // rax
  __int64 v27; // rax
  LPCGUID v28; // r8
  LPCGUID v29; // r9
  wchar_t *v31; // rbx
  char *v32; // rax
  char *v33; // rcx
  __int64 v34; // rax
  int v35; // eax
  char v36; // [rsp+40h] [rbp-358h] BYREF
  char v37; // [rsp+41h] [rbp-357h] BYREF
  char v38; // [rsp+42h] [rbp-356h]
  LPCWSTR pwsz; // [rsp+48h] [rbp-350h]
  __int128 v40; // [rsp+50h] [rbp-348h] BYREF
  int v41; // [rsp+60h] [rbp-338h]
  const wchar_t *v42; // [rsp+68h] [rbp-330h] BYREF
  __int64 v43; // [rsp+70h] [rbp-328h]
  size_t v44; // [rsp+78h] [rbp-320h]
  const WCHAR *v45; // [rsp+80h] [rbp-318h]
  __int64 v46; // [rsp+88h] [rbp-310h]
  wil::ResultException *v47; // [rsp+90h] [rbp-308h] BYREF
  _OWORD Src[2]; // [rsp+98h] [rbp-300h] BYREF
  _BYTE v49[32]; // [rsp+B8h] [rbp-2E0h] BYREF
  _BYTE v50[40]; // [rsp+D8h] [rbp-2C0h] BYREF
  __int64 v51; // [rsp+100h] [rbp-298h] BYREF
  void *v52[33]; // [rsp+108h] [rbp-290h] BYREF
  _BYTE v53[112]; // [rsp+210h] [rbp-188h] BYREF
  void **v54; // [rsp+280h] [rbp-118h] BYREF
  void *lpMem; // [rsp+288h] [rbp-110h] BYREF
  __int64 v56; // [rsp+290h] [rbp-108h]
  __int128 v57; // [rsp+298h] [rbp-100h]
  __int64 v58; // [rsp+2A8h] [rbp-F0h]
  __int64 v59; // [rsp+2B0h] [rbp-E8h]
  __int64 v60; // [rsp+2B8h] [rbp-E0h]
  __int128 *v61; // [rsp+2C0h] [rbp-D8h]
  __int64 v62; // [rsp+2C8h] [rbp-D0h]
  _BYTE pData[32]; // [rsp+2E0h] [rbp-B8h] BYREF
  __int64 v64; // [rsp+300h] [rbp-98h] BYREF
  __int64 v65; // [rsp+308h] [rbp-90h]
  char *v66; // [rsp+310h] [rbp-88h]
  __int64 v67; // [rsp+318h] [rbp-80h]
  _QWORD v68[2]; // [rsp+320h] [rbp-78h] BYREF
  _QWORD v69[6]; // [rsp+330h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+0h]

  v46 = -2LL;
  v42 = (const wchar_t *)a1;
  v4 = 0;
  v41 = 0;
  v45 = 0LL;
  try
  {
    v5 = *(Microsoft::Diagnostics::CScenarioStateModelInst **)(a1 + 40);
    v36 = **((_BYTE **)v5 + 8);
    v6 = (const WCHAR *)Microsoft::Diagnostics::CScenarioStateModelInst::ApplyTrigger(v5, a2);
    pwsz = v6;
    v45 = v6;
    if ( v6 )
    {
      if ( (Microsoft_Windows_DiagTrackEnableBits & 0x10) != 0 )
      {
        if ( *a2 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)*a2 + 168LL))(*a2, Src);
          v8 = (const WCHAR *)v9;
          v4 = 1;
          v41 = 1;
          if ( *(_QWORD *)(v9 + 24) >= 8uLL )
            v8 = *(const WCHAR **)v9;
          v7 = L"<triggerless transition>";
        }
        else
        {
          v7 = L"<triggerless transition>";
          v8 = L"<triggerless transition>";
        }
        v10 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)(a1 + 48) + 16LL))(
                *(_QWORD *)(a1 + 48),
                v6);
        Template_jjz(v12, v11, v10, a1, (__int64)v8);
      }
      else
      {
        v7 = L"<triggerless transition>";
      }
      if ( (v4 & 1) != 0 )
      {
        v4 &= ~1u;
        v41 = v4;
        std::wstring::_Tidy_deallocate_only((__int64)Src);
      }
      v37 = **(_BYTE **)(*(_QWORD *)(a1 + 40) + 64LL);
      if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x1000010uLL) )
      {
        *(_QWORD *)&v40 = "\r\n";
        *((_QWORD *)&v40 + 1) = 2LL;
        v54 = &JsonRenderer::`vftable';
        lpMem = 0LL;
        v56 = 0LL;
        v57 = v40;
        LODWORD(v58) = 2;
        LOBYTE(v59) = 0;
        JsonInternal::PodVector<char>::Grow((__int64)&lpMem, 0x800u);
        *(_QWORD *)&v40 = 0LL;
        v44 = 0LL;
        if ( *a2 )
        {
          v40 = *(_OWORD *)JsonRenderer::Render((__int64)&v54, Src, *a2 + 8);
          v44 = *((_QWORD *)&v40 + 1);
        }
        if ( (unsigned int)hProvider <= 4 )
          goto LABEL_31;
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000010uLL) )
        {
          v64 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
          v65 = 16LL;
          v66 = (char *)a1;
          v67 = 16LL;
          if ( *a2 )
          {
            v13 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)*a2 + 168LL))(*a2, v50);
            v7 = (const WCHAR *)v13;
            v4 |= 2u;
            v41 = v4;
            if ( *(_QWORD *)(v13 + 24) >= 8uLL )
              v7 = *(const WCHAR **)v13;
          }
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, v7);
          v14 = std::string::string((__int64)v49, (char *)v40, v44);
          if ( *(_QWORD *)(v14 + 24) >= 0x10uLL )
            v14 = *(_QWORD *)v14;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, (LPCSTR)v14);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CF5C7, v15, v16, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
          std::string::_Tidy_deallocate_only((__int64)v49);
          if ( (v4 & 2) != 0 )
            std::wstring::_Tidy_deallocate_only((__int64)v50);
        }
        if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000010uLL) )
        {
          v17 = pwsz;
          if ( *((_QWORD *)pwsz + 3) < 8uLL )
            v18 = pwsz;
          else
            v18 = *(const WCHAR **)pwsz;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v64, v18);
          v66 = &v36;
          v67 = 1LL;
          v68[0] = &v37;
          v68[1] = 1LL;
          v69[0] = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
          v69[1] = 16LL;
          v69[2] = a1;
          v69[3] = 16LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CF62E, v19, v20, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        else
        {
LABEL_31:
          v17 = pwsz;
        }
        JsonInternal::PodVectorBase::Deallocate(lpMem);
      }
      else
      {
        v17 = pwsz;
      }
      if ( *a2 )
      {
        v21 = *(_BYTE *)(*a2 + 120) & 7;
        v38 = v21;
        v22 = *((_QWORD *)v17 + 10);
        v23 = *((_QWORD *)v17 + 11);
        while ( v22 != v23 )
        {
          if ( v21 )
          {
            std::wstring::wstring((const void **)Src, L"<PiiBlocked>");
          }
          else
          {
            std::wstring::wstring((const void **)Src, L"<NotFound>");
            Microsoft::Diagnostics::ITriggerInst::GetRoutablePropertyFromSelector(*a2, v22, Src);
          }
          Microsoft::Diagnostics::CScenarioInst::AddSelectedTriggerValue(a1, *(_WORD *)(v22 + 24));
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          v22 += 32LL;
          v21 = v38;
        }
      }
      if ( (unsigned __int8)(**(_BYTE **)(*(_QWORD *)(a1 + 40) + 64LL) + 5) <= 2u )
      {
        GetSystemTimeAsFileTime((LPFILETIME)(a1 + 24));
        if ( (unsigned int)hProvider > 4 )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000010uLL) )
          {
            *((_QWORD *)&v57 + 1) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
            v58 = 16LL;
            v59 = a1;
            v60 = 16LL;
            *(_QWORD *)&v40 = *(unsigned int *)(a1 + 24) | (HIDWORD(*(_QWORD *)(a1 + 24)) << 32);
            v61 = &v40;
            v62 = 8LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CF503, v24, v25, 5u, (EVENT_DATA_DESCRIPTOR *)&v54);
          }
        }
      }
    }
    else
    {
      if ( !*a2 )
        return v6 != 0LL;
      if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x1000010uLL) )
      {
        *(_QWORD *)&v40 = "\r\n";
        *((_QWORD *)&v40 + 1) = 2LL;
        v54 = &JsonRenderer::`vftable';
        lpMem = 0LL;
        v56 = 0LL;
        v57 = v40;
        LODWORD(v58) = 2;
        LOBYTE(v59) = 0;
        JsonInternal::PodVector<char>::Grow((__int64)&lpMem, 0x800u);
        JsonRenderer::Render((__int64)&v54, &v40, *a2 + 8);
        if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000010uLL) )
        {
          v64 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
          v65 = 16LL;
          v66 = (char *)a1;
          v67 = 16LL;
          v26 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)*a2 + 168LL))(*a2, v49);
          if ( *(_QWORD *)(v26 + 24) >= 8uLL )
            v26 = *(_QWORD *)v26;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, (LPCWSTR)v26);
          v27 = std::string::string((__int64)v50, (char *)v40, *((size_t *)&v40 + 1));
          if ( *(_QWORD *)(v27 + 24) >= 0x10uLL )
            v27 = *(_QWORD *)v27;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, (LPCSTR)v27);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CF55E, v28, v29, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
          std::string::_Tidy_deallocate_only((__int64)v50);
          std::wstring::_Tidy_deallocate_only((__int64)v49);
        }
        JsonInternal::PodVectorBase::Deallocate(lpMem);
      }
    }
    v6 = pwsz;
  }
  catch ( wil::ResultException *v47 )
  {
    if ( *((_DWORD *)v47 + 7) == -2017128423 )
    {
      Microsoft::Diagnostics::CAsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        (__int64)&v51,
        L"FilterInvalid_0",
        0x400000000000LL);
      *(_QWORD *)&v40 = L"ScenarioId";
      *((_QWORD *)&v40 + 1) = 10LL;
      v31 = (wchar_t *)v42;
      v32 = (char *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v31 + 6) + 16LL))(*((_QWORD *)v31 + 6));
      JsonBuilder::AddValue(v52, Src, 0, (__int64)v53, (char **)&v40, 0xFBu, 0x10u, v32);
      v42 = L"ScenarioInstanceId";
      v43 = 18LL;
      JsonBuilder::AddValue(v52, Src, 0, (__int64)v53, (char **)&v42, 0xFBu, 0x10u, (char *)v31);
      v33 = (char *)&::Src;
      if ( (unsigned __int64)qword_18024C148 >= 8 )
        v33 = (char *)::Src;
      v42 = L"Filter";
      v43 = 6LL;
      v34 = -1LL;
      do
        ++v34;
      while ( *(_WORD *)&v33[2 * v34] );
      JsonBuilder::AddValue(v52, Src, 0, (__int64)v53, (char **)&v42, 0xF5u, 2 * v34, v33);
      v35 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v51,
              1);
      if ( v35 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B4,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)(unsigned int)v35);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v51);
    }
    v6 = v45;
  }
  return v6 != 0LL;
}
