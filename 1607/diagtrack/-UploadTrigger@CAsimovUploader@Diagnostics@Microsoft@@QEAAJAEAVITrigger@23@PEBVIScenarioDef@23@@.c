/*
 * XREFs of ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@PEBVIScenarioDef@23@@Z @ 0x18000B560
 * Callers:
 *     ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18000A428 (-ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180088038 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 * Callees:
 *     ?MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@K@Z @ 0x180009D98 (-MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000B520 (-TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18000DBF0 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@PEAXU?$hash@PEAX@std@@U?$equal_to@PEAX@2@@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEAX@Z @ 0x180016560 (-lower_bound@-$_Hash@V-$_Umap_traits@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017534 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180020694 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180020798 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenarioDef@23@@Z @ 0x180022940 (-ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenari.c)
 *     ?GetLatency@ITrigger@Diagnostics@Microsoft@@UEBA?AW4TriggerLatency@@XZ @ 0x18002A710 (-GetLatency@ITrigger@Diagnostics@Microsoft@@UEBA-AW4TriggerLatency@@XZ.c)
 *     ?IsDefaultTelemetry@ITrigger@Diagnostics@Microsoft@@UEBA_NXZ @ 0x18002AD00 (-IsDefaultTelemetry@ITrigger@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?GetPersistence@ITrigger@Diagnostics@Microsoft@@UEBA?AW4TriggerPersistence@@XZ @ 0x18002AD20 (-GetPersistence@ITrigger@Diagnostics@Microsoft@@UEBA-AW4TriggerPersistence@@XZ.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVCAsimovSharedPartAState@23@@Z @ 0x18002AEB0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?SetLastInvalidEventSizeOffender@CHeartBeat@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800855B4 (-SetLastInvalidEventSizeOffender@CHeartBeat@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$c.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x1800856E0 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     ?WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180085748 (-WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@DU-$char_traits@D@.c)
 *     ?GenerateGuidString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180086AFC (-GenerateGuidString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ?TurnOnCostDeferredTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008731C (-TurnOnCostDeferredTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x180088DC4 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     Template_zll @ 0x180088F6C (Template_zll.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::CAsimovUploader::UploadTrigger(
        Microsoft::Diagnostics::CAsimovUploader *this,
        struct ITrigger *a2,
        const struct Microsoft::Diagnostics::IScenarioDef *a3,
        const char *a4)
{
  HRESULT (__stdcall *put_ExecutionTimeLimit)(ITrigger *, BSTR); // rax
  char IsDefaultTelemetry; // al
  __int64 v8; // rdx
  __int64 v9; // rdi
  double v10; // xmm6_8
  __int64 v11; // rax
  double v12; // xmm0_8
  double v13; // xmm6_8
  int v14; // eax
  int v15; // eax
  Microsoft::Diagnostics::CRingBufferEventStore *v16; // rdi
  int v17; // eax
  unsigned __int64 v18; // r12
  HRESULT (__stdcall *put_Repetition)(ITrigger *, IRepetitionPattern *); // rax
  char Persistence; // r15
  HRESULT (__stdcall *get_Repetition)(ITrigger *, IRepetitionPattern **); // rax
  size_t v22; // r8
  char Latency; // r14
  Microsoft::Diagnostics::CHeartBeat *v24; // r13
  unsigned __int64 v25; // rcx
  unsigned int v26; // eax
  __int64 v27; // rdx
  int v28; // edx
  int v29; // ecx
  __int64 v30; // rdx
  __int64 v31; // rdx
  int v32; // eax
  HRESULT (__stdcall *v33)(ITrigger *, IRepetitionPattern **); // rax
  char v34; // al
  __int64 v35; // rsi
  Microsoft::Diagnostics::CSystemStateManager *v36; // rdi
  struct _Mtx_internal_imp_t *v37; // rbx
  int v38; // eax
  __int64 v39; // rsi
  int v40; // eax
  void *GuidString; // rdi
  __int64 v43; // rdx
  void *v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rdx
  Microsoft::Diagnostics::CWideStringStream *v49; // rax
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  __int64 v51; // rax
  Microsoft::Diagnostics::CWideStringStream *v52; // rax
  Microsoft::Diagnostics::CWideStringStream *v53; // rax
  Microsoft::Diagnostics::CWideStringStream *v54; // rax
  Microsoft::Diagnostics::CWideStringStream *v55; // rax
  _QWORD *v56; // rcx
  __int64 v57; // rdx
  _QWORD *v58; // r8
  int v59; // [rsp+20h] [rbp-218h]
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-208h] BYREF
  __int128 v61; // [rsp+38h] [rbp-200h] BYREF
  __int64 v62; // [rsp+48h] [rbp-1F0h]
  _FILETIME v63; // [rsp+50h] [rbp-1E8h] BYREF
  __int64 v64; // [rsp+58h] [rbp-1E0h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+60h] [rbp-1D8h] BYREF
  struct Microsoft::Diagnostics::IScenarioDef *v66; // [rsp+68h] [rbp-1D0h]
  __int64 v67; // [rsp+70h] [rbp-1C8h] BYREF
  _Mtx_t v68; // [rsp+78h] [rbp-1C0h]
  char v69; // [rsp+80h] [rbp-1B8h]
  __int64 v70; // [rsp+88h] [rbp-1B0h]
  __int128 v71; // [rsp+90h] [rbp-1A8h] BYREF
  __int64 v72; // [rsp+A0h] [rbp-198h]
  __int128 v73; // [rsp+B0h] [rbp-188h] BYREF
  __int64 v74; // [rsp+C0h] [rbp-178h]
  _BYTE v75[32]; // [rsp+D0h] [rbp-168h] BYREF
  __int64 Src[2]; // [rsp+F0h] [rbp-148h] BYREF
  unsigned __int64 v77; // [rsp+100h] [rbp-138h]
  unsigned __int64 v78; // [rsp+108h] [rbp-130h]
  _BYTE v79[8]; // [rsp+110h] [rbp-128h] BYREF
  _QWORD v80[2]; // [rsp+118h] [rbp-120h] BYREF
  unsigned __int64 v81; // [rsp+128h] [rbp-110h]
  __int64 v82; // [rsp+130h] [rbp-108h]
  _DWORD v83[4]; // [rsp+138h] [rbp-100h] BYREF
  __int64 v84; // [rsp+148h] [rbp-F0h]
  unsigned __int64 v85; // [rsp+150h] [rbp-E8h]
  _QWORD v86[6]; // [rsp+158h] [rbp-E0h] BYREF
  __int64 v87[4]; // [rsp+188h] [rbp-B0h] BYREF
  _BYTE v88[32]; // [rsp+1A8h] [rbp-90h] BYREF
  _BYTE v89[32]; // [rsp+1C8h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  v70 = -2LL;
  v66 = a3;
  try
  {
    if ( ((__int64)a2[25].lpVtbl & 2) != 0 )
      return 0LL;
    put_ExecutionTimeLimit = a2->lpVtbl->put_ExecutionTimeLimit;
    if ( (char *)put_ExecutionTimeLimit == (char *)Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry )
      IsDefaultTelemetry = Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry((Microsoft::Diagnostics::ITrigger *)a2);
    else
      IsDefaultTelemetry = ((__int64 (__fastcall *)(struct ITrigger *))put_ExecutionTimeLimit)(a2);
    if ( IsDefaultTelemetry )
    {
      QueryPerformanceCounter(&PerformanceCount);
      v9 = *((_QWORD *)&xmmword_1801CF020 + 1);
      v10 = (double)(PerformanceCount.LowPart - LODWORD(a2[28].lpVtbl));
      if ( (__int64)(PerformanceCount.QuadPart - (unsigned __int64)a2[28].lpVtbl) < 0 )
        v10 = v10 + 1.844674407370955e19;
      v11 = 60LL * **((_QWORD **)&xmmword_1801CF020 + 1);
      v12 = (double)(int)v11;
      if ( v11 < 0 )
        v12 = v12 + 1.844674407370955e19;
      v13 = v10 / v12;
      v14 = _Mtx_lock((_Mtx_t)(*((_QWORD *)&xmmword_1801CF020 + 1) + 8LL));
      if ( v14 )
        std::_Throw_C_error(v14);
      ++*(_QWORD *)(v9 + 104);
      *(double *)(v9 + 120) = v13 + *(double *)(v9 + 120);
      v15 = _Mtx_unlock((_Mtx_t)(v9 + 8));
      if ( v15 )
        std::_Throw_C_error(v15);
    }
    if ( ((__int64)a2[25].lpVtbl & 4) != 0 )
    {
      LOBYTE(v8) = 1;
      GuidString = (void *)Microsoft::Diagnostics::Utils::GenerateGuidString(v75, v8);
      std::wstring::operator=(&a2[6], GuidString);
      LOBYTE(v43) = 1;
      std::wstring::_Tidy(GuidString, v43, 0LL);
    }
    if ( (BYTE5(a2[4].lpVtbl) & 1) != 0 )
      v16 = (Microsoft::Diagnostics::CRingBufferEventStore *)*((_QWORD *)pv + 44);
    else
      v16 = qword_1801CEFD8;
    v68 = (Microsoft::Diagnostics::CRingBufferEventStore *)((char *)v16 + 40);
    v69 = 0;
    v17 = _Mtx_lock((Microsoft::Diagnostics::CRingBufferEventStore *)((char *)v16 + 40));
    if ( v17 )
      std::_Throw_C_error(v17);
    v69 = 1;
    Microsoft::Diagnostics::IAsimovEvent::Render(
      (Microsoft::Diagnostics::IAsimovEvent *)a2,
      Src,
      (Microsoft::Diagnostics::CAsimovUploader *)((char *)this + 376));
    v18 = v77;
    put_Repetition = a2->lpVtbl->put_Repetition;
    if ( (char *)put_Repetition == (char *)Microsoft::Diagnostics::ITrigger::GetPersistence )
      Persistence = Microsoft::Diagnostics::ITrigger::GetPersistence(a2);
    else
      Persistence = ((__int64 (__fastcall *)(struct ITrigger *))put_Repetition)(a2);
    get_Repetition = a2->lpVtbl->get_Repetition;
    if ( (char *)get_Repetition == (char *)Microsoft::Diagnostics::ITrigger::GetLatency )
      Latency = Microsoft::Diagnostics::ITrigger::GetLatency(a2);
    else
      Latency = ((__int64 (__fastcall *)(struct ITrigger *))get_Repetition)(a2);
    if ( (BYTE5(a2[4].lpVtbl) & 1) != 0 )
      v24 = (_Mtx_t)((char *)pv + 88);
    else
      v24 = qword_1801CF018;
    v85 = 7LL;
    v84 = 0LL;
    LOWORD(v83[0]) = 0;
    if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
    {
      v44 = (void *)Microsoft::Diagnostics::Utils::MultiByteStringToWideString((__int64)v88, Src, 0xFDE9u);
      std::wstring::operator=(v83, v44);
      LOBYTE(v45) = 1;
      std::wstring::_Tidy(v88, v45, 0LL);
    }
    v79[1] = Latency;
    v79[0] = Persistence;
    v82 = 15LL;
    v81 = 0LL;
    LOBYTE(v80[0]) = 0;
    v25 = v78;
    if ( v78 < 0x10 )
    {
      v22 = v77 + 1;
      if ( v77 != -1LL )
      {
        memmove(v80, Src, v22);
        v25 = v78;
      }
    }
    else
    {
      v80[0] = Src[0];
      Src[0] = 0LL;
    }
    v26 = v77;
    v81 = v77;
    v82 = v25;
    v78 = 15LL;
    v77 = 0LL;
    LOBYTE(Src[0]) = 0;
    if ( v26 > 0x40000 )
    {
      std::string::substr(v80, v87, v22, 0LL);
      v46 = Microsoft::Diagnostics::Utils::MultiByteStringToWideString((__int64)v89, v87, 0xFDE9u);
      Microsoft::Diagnostics::CHeartBeat::SetLastInvalidEventSizeOffender(v24, v46);
      LOBYTE(v47) = 1;
      std::wstring::_Tidy(v89, v47, 0LL);
      LOBYTE(v48) = 1;
      std::string::_Tidy(v87, v48, 0LL);
    }
    else
    {
      Microsoft::Diagnostics::CRingBufferEventStore::AddData(
        v16,
        (const struct Microsoft::Diagnostics::UploadData *)v79);
      if ( *((_QWORD *)this + 961) )
      {
        GetSystemTimeAsFileTime(&v63);
        Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v86);
        SystemTimeAsFileTime.dwLowDateTime = dword_1801CEBB8++;
        *(_QWORD *)&v61 = 2LL;
        WORD4(v61) = 32;
        v73 = v61;
        v74 = 20LL;
        *(_QWORD *)&v61 = 1LL;
        WORD4(v61) = 48;
        v62 = 0LL;
        v71 = v61;
        v72 = 0LL;
        v49 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                             v86,
                                                             (char *)this + 7672);
        appended = Microsoft::Diagnostics::CWideStringStream::AppendString(v49, L"\\AsimovEvent_", 0xDuLL);
        v51 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, &v71);
        v52 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                             v51,
                                                             &v73);
        v53 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v52);
        v54 = Microsoft::Diagnostics::CWideStringStream::AppendString(v53, L"_", 1uLL);
        v55 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v54);
        Microsoft::Diagnostics::CWideStringStream::AppendString(v55, L".defl", 5uLL);
        v56 = v86;
        if ( v86[3] >= 8uLL )
          v56 = (_QWORD *)v86[0];
        Microsoft::Diagnostics::Utils::WriteUTF8StringToFile(v56, v80);
        LOBYTE(v57) = 1;
        std::wstring::_Tidy(v86, v57, 0LL);
      }
    }
    LOBYTE(v27) = 1;
    std::string::_Tidy(v80, v27, 0LL);
    if ( v84 && (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
    {
      v58 = v83;
      if ( v85 >= 8 )
        LODWORD(v58) = v83[0];
      Template_zll(v29, v28, (_DWORD)v58, Latency, Persistence);
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    _InterlockedExchange64((volatile __int64 *)this + 9, *(_QWORD *)&SystemTimeAsFileTime);
    LOBYTE(v30) = 1;
    std::wstring::_Tidy(v83, v30, 0LL);
    LOBYTE(v31) = 1;
    std::string::_Tidy(Src, v31, 0LL);
    v32 = _Mtx_unlock(v68);
    if ( v32 )
      std::_Throw_C_error(v32);
    Microsoft::Diagnostics::CUsageAnalyzer::ReportIncomingTrigger(*(&xmmword_1801CF040 + 1), a2, v18, v66);
    LOBYTE(a2[25].lpVtbl) |= 2u;
    v33 = a2->lpVtbl->get_Repetition;
    if ( (char *)v33 == (char *)Microsoft::Diagnostics::ITrigger::GetLatency )
      v34 = Microsoft::Diagnostics::ITrigger::GetLatency(a2);
    else
      v34 = ((__int64 (__fastcall *)(struct ITrigger *))v33)(a2);
    if ( v34 )
    {
      if ( v34 == 1 )
      {
        Microsoft::Diagnostics::CAsimovUploader::TurnOnCostDeferredTimer(this);
      }
      else if ( v34 == 2 )
      {
        Microsoft::Diagnostics::CAsimovUploader::TurnOnRealTimeTimer((void **)this);
      }
      return 0LL;
    }
    v35 = *((_QWORD *)this + 2);
    v36 = xmmword_1801CF040;
    v37 = (Microsoft::Diagnostics::CSystemStateManager *)((char *)xmmword_1801CF040 + 8);
    *(_QWORD *)&v61 = (char *)xmmword_1801CF040 + 8;
    BYTE8(v61) = 0;
    v38 = _Mtx_lock((Microsoft::Diagnostics::CSystemStateManager *)((char *)xmmword_1801CF040 + 8));
    if ( v38 )
      std::_Throw_C_error(v38);
    BYTE8(v61) = 1;
    v67 = v35;
    std::_Hash<std::_Umap_traits<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>,std::_Uhash_compare<void *,std::hash<void *>,std::equal_to<void *>>,std::allocator<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>,0>>::lower_bound(
      (char *)v36 + 88,
      &v64,
      &v67);
    if ( v64 == *((_QWORD *)v36 + 12) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2C0,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        (const char *)0x80070057LL,
        v59);
    }
    else
    {
      v39 = *(_QWORD *)(v64 + 24);
      if ( !*(_BYTE *)(v39 + 68) )
      {
        *(_QWORD *)v39 = GetTickCount64();
        *(_BYTE *)(v39 + 68) = 1;
        std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>(&v61);
        Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(v36);
        return 0LL;
      }
      v40 = _Mtx_unlock(v37);
      if ( !v40 )
        return 0LL;
    }
    std::_Throw_C_error(v40);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x665,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
                           a4);
  }
  return 0LL;
}
