/*
 * XREFs of ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITrigger@23@_KPEBVIScenarioDef@23@@Z @ 0x180022940
 * Callers:
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@PEBVIScenarioDef@23@@Z @ 0x18000B560 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITrigger@23@PEBVIScenarioDef@23@@.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??$_Try_emplace@AEBUProcessKey@@$$V@?$unordered_map@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@UProcessKeyHash@345@U?$equal_to@UProcessKey@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@8@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBUProcessKey@@@Z @ 0x18001C60C (--$_Try_emplace@AEBUProcessKey@@$$V@-$unordered_map@UProcessKey@@UProcessRecord@CUsageAnalyzer@D.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x18001F030 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportKey@Diagnostic.c)
 *     ??$_Copy@U_Copy_tag@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAAXAEBV01@U_Copy_tag@01@@Z @ 0x18001F1FC (--$_Copy@U_Copy_tag@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAs.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAAXXZ @ 0x18001F26C (-clear@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAsimovReportKey.c)
 *     ?WStringToString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800214E0 (-WStringToString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetCategories@CETWTrigger@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180023C60 (-GetCategories@CETWTrigger@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?GetNamespace@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180023C80 (-GetNamespace@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetGroupName@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180023C90 (-GetGroupName@CETWTrigger@Diagnostics@Microsoft@@UEBAAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetLatency@ITrigger@Diagnostics@Microsoft@@UEBA?AW4TriggerLatency@@XZ @ 0x18002A710 (-GetLatency@ITrigger@Diagnostics@Microsoft@@UEBA-AW4TriggerLatency@@XZ.c)
 *     ?IsDefaultTelemetry@ITrigger@Diagnostics@Microsoft@@UEBA_NXZ @ 0x18002AD00 (-IsDefaultTelemetry@ITrigger@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?GetPersistence@ITrigger@Diagnostics@Microsoft@@UEBA?AW4TriggerPersistence@@XZ @ 0x18002AD20 (-GetPersistence@ITrigger@Diagnostics@Microsoft@@UEBA-AW4TriggerPersistence@@XZ.c)
 *     ?GetProcessKey@ITrigger@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18002AD40 (-GetProcessKey@ITrigger@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?GetProcessId@ITrigger@Diagnostics@Microsoft@@UEBAKXZ @ 0x18002AD50 (-GetProcessId@ITrigger@Diagnostics@Microsoft@@UEBAKXZ.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18002D9B0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x18002E948 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@CUsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x180035EC0 (-lower_bound@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Micr.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x180043A20 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_180043A20.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x18007B9D0 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ??A?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@@std@@QEAAAEAUPerKeyAggregates@CUsageAnalyzer@Diagnostics@Microsoft@@AEBUAsimovReportKey@45@@Z @ 0x18007DD7C (--A-$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U-$less@UAs.c)
 *     ??$SafeAddInplace@G@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x18008D034 (--$SafeAddInplace@G@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??$SafeAddInplace@K@Utils@Diagnostics@Microsoft@@SAKAEAKK@Z @ 0x18008D058 (--$SafeAddInplace@K@Utils@Diagnostics@Microsoft@@SAKAEAKK@Z.c)
 *     ??A?$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAUReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x18008F884 (--A-$map@U_GUID@@UReportStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V-$a.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ReportIncomingTrigger(
        Microsoft::Diagnostics::CUsageAnalyzer *this,
        struct ITrigger *a2,
        __int64 a3,
        const struct Microsoft::Diagnostics::IScenarioDef *a4)
{
  __int64 v5; // r15
  HRESULT (__stdcall *GetTypeInfoCount)(ITrigger *, UINT *); // rax
  __int64 Namespace; // rax
  void **v10; // rsi
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rbx
  void **v13; // r9
  void **v14; // rcx
  void **v15; // rbx
  HRESULT (__stdcall *GetTypeInfo)(ITrigger *, UINT, LCID, ITypeInfo **); // rax
  _QWORD *GroupName; // rax
  _QWORD *v18; // rbx
  _QWORD *v19; // rcx
  HRESULT (__stdcall *get_StartBoundary)(ITrigger *, BSTR *); // rax
  __int64 Categories; // rax
  HRESULT (__stdcall *v22)(ITrigger *, UINT, LCID, ITypeInfo **); // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rbx
  _QWORD *v25; // rcx
  unsigned __int64 (__fastcall *v26)(Microsoft::Diagnostics::CETWTrigger *__hidden); // rax
  unsigned __int64 v27; // rax
  int v28; // ebx
  HRESULT (__stdcall *get_Repetition)(ITrigger *, IRepetitionPattern **); // rax
  char Latency; // al
  HRESULT (__stdcall *put_Repetition)(ITrigger *, IRepetitionPattern *); // rax
  char Persistence; // al
  HRESULT (__stdcall *put_ExecutionTimeLimit)(ITrigger *, BSTR); // rax
  char IsDefaultTelemetry; // al
  char v35; // si
  int v36; // eax
  HRESULT (__stdcall *get_Id)(ITrigger *, BSTR *); // rax
  __int64 ProcessKey; // rax
  __int64 v39; // r14
  HRESULT (__stdcall *get_Type)(ITrigger *, TASK_TRIGGER_TYPE2 *); // rax
  unsigned int ProcessId; // eax
  __int64 v42; // rdi
  unsigned int v43; // eax
  int v44; // eax
  int v45; // eax
  int v46; // eax
  __int64 v47; // rax
  _QWORD *v48; // r15
  __int64 v49; // r9
  __int64 v50; // rax
  unsigned int v51; // eax
  __int64 v52; // rax
  __int64 v53; // rax
  unsigned int v54; // eax
  char v55; // [rsp+20h] [rbp-E0h]
  void *v56[2]; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v57; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v58; // [rsp+40h] [rbp-C0h]
  unsigned int v59; // [rsp+48h] [rbp-B8h]
  __int64 v60; // [rsp+50h] [rbp-B0h]
  __int64 v61; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v62; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v63; // [rsp+68h] [rbp-98h]
  char *v64; // [rsp+70h] [rbp-90h]
  __int64 v65; // [rsp+78h] [rbp-88h]
  char *v66; // [rsp+80h] [rbp-80h]
  char *v67; // [rsp+88h] [rbp-78h]
  __int64 v68; // [rsp+90h] [rbp-70h] BYREF
  __int64 v69; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v70; // [rsp+B0h] [rbp-50h] BYREF
  void *v71[2]; // [rsp+C0h] [rbp-40h] BYREF
  void *v72; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v73; // [rsp+D8h] [rbp-28h]
  __int64 v74; // [rsp+E0h] [rbp-20h]
  _QWORD Src[4]; // [rsp+E8h] [rbp-18h] BYREF

  v65 = -2LL;
  v5 = a3;
  v63 = a3;
  if ( !*((_BYTE *)this + 448) )
    return;
  v73 = 15LL;
  v72 = 0LL;
  LOBYTE(v71[0]) = 0;
  v74 = 0LL;
  GetTypeInfoCount = a2->lpVtbl[1].GetTypeInfoCount;
  if ( (char *)GetTypeInfoCount == (char *)Microsoft::Diagnostics::CETWTrigger::GetNamespace )
    Namespace = Microsoft::Diagnostics::CETWTrigger::GetNamespace(a2);
  else
    Namespace = ((__int64 (__fastcall *)(struct ITrigger *))GetTypeInfoCount)(a2);
  v10 = (void **)Namespace;
  v11 = 7LL;
  v58 = 7LL;
  v57 = 0LL;
  LOWORD(v56[0]) = 0;
  v12 = (unsigned __int64)v10[2];
  if ( v56 == v10 )
  {
    std::wstring::erase(v56, v12);
    std::wstring::erase(v56, 0LL, 0LL);
    goto LABEL_15;
  }
  if ( v12 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  if ( v12 <= 7 )
  {
    if ( !v12 )
    {
      v57 = 0LL;
      LOWORD(v56[0]) = 0;
      goto LABEL_15;
    }
  }
  else
  {
    std::wstring::_Copy(v56, v12, 0LL);
    v11 = v58;
  }
  if ( (unsigned __int64)v10[3] >= 8 )
    v10 = (void **)*v10;
  if ( v11 < 8 )
    v13 = v56;
  else
    v13 = (void **)v56[0];
  memcpy_0(v13, v10, 2 * v12);
  v14 = (void **)v56[0];
  v57 = v12;
  if ( v58 < 8 )
    v14 = v56;
  *((_WORD *)v14 + v12) = 0;
LABEL_15:
  v15 = (void **)Microsoft::Diagnostics::Utils::WStringToString(Src, v56);
  if ( v71 != v15 )
  {
    if ( v73 >= 0x10 )
      std::_Deallocate(v71[0], v73 + 1, 1uLL);
    v73 = 15LL;
    v72 = 0LL;
    LOBYTE(v71[0]) = 0;
    if ( (unsigned __int64)v15[3] < 0x10 )
    {
      if ( v15[2] != (void *)-1LL )
        memmove(v71, v15, (size_t)v15[2] + 1);
    }
    else
    {
      v71[0] = *v15;
      *v15 = 0LL;
    }
    v72 = v15[2];
    v73 = (unsigned __int64)v15[3];
    v15[3] = (void *)15;
    v15[2] = 0LL;
    if ( (unsigned __int64)v15[3] >= 0x10 )
      v15 = (void **)*v15;
    *(_BYTE *)v15 = 0;
  }
  std::string::_Tidy(Src, 1, 0LL);
  if ( SBYTE4(a2[4].lpVtbl) < 0 )
    LODWORD(v74) = v74 | 0x20;
  GetTypeInfo = a2->lpVtbl[1].GetTypeInfo;
  if ( (char *)GetTypeInfo == (char *)Microsoft::Diagnostics::CETWTrigger::GetGroupName )
    GroupName = (_QWORD *)Microsoft::Diagnostics::CETWTrigger::GetGroupName(a2);
  else
    GroupName = (_QWORD *)((__int64 (__fastcall *)(struct ITrigger *))GetTypeInfo)(a2);
  v18 = GroupName;
  if ( GroupName[3] < 8uLL )
    v19 = GroupName;
  else
    v19 = (_QWORD *)*GroupName;
  if ( !(unsigned int)_o__wcsicmp(v19) )
    goto LABEL_30;
  if ( v18[3] >= 8uLL )
    v18 = (_QWORD *)*v18;
  if ( !(unsigned int)_o__wcsicmp(v18) )
  {
LABEL_30:
    get_StartBoundary = a2->lpVtbl->get_StartBoundary;
    if ( (char *)get_StartBoundary == (char *)Microsoft::Diagnostics::CETWTrigger::GetCategories )
      Categories = Microsoft::Diagnostics::CETWTrigger::GetCategories((Microsoft::Diagnostics::CETWTrigger *)a2);
    else
      Categories = ((__int64 (__fastcall *)(struct ITrigger *))get_StartBoundary)(a2);
    if ( (Categories & 0x400000000000LL) != 0 )
      LODWORD(v74) = v74 | 8;
  }
  v22 = a2->lpVtbl[1].GetTypeInfo;
  if ( (char *)v22 == (char *)Microsoft::Diagnostics::CETWTrigger::GetGroupName )
    v23 = (_QWORD *)Microsoft::Diagnostics::CETWTrigger::GetGroupName(a2);
  else
    v23 = (_QWORD *)((__int64 (__fastcall *)(struct ITrigger *))v22)(a2);
  v24 = v23;
  if ( v23[3] < 8uLL )
    v25 = v23;
  else
    v25 = (_QWORD *)*v23;
  if ( (unsigned int)_o__wcsicmp(v25) )
  {
    if ( v24[3] >= 8uLL )
      v24 = (_QWORD *)*v24;
    if ( (unsigned int)_o__wcsicmp(v24) )
      goto LABEL_86;
  }
  v26 = (unsigned __int64 (__fastcall *)(Microsoft::Diagnostics::CETWTrigger *__hidden))a2->lpVtbl->get_StartBoundary;
  v27 = v26 == Microsoft::Diagnostics::CETWTrigger::GetCategories
      ? Microsoft::Diagnostics::CETWTrigger::GetCategories((Microsoft::Diagnostics::CETWTrigger *)a2)
      : v26((Microsoft::Diagnostics::CETWTrigger *)a2);
  if ( (v27 & 0x800000000000LL) == 0 )
  {
LABEL_86:
    v28 = v74;
  }
  else
  {
    v28 = v74 | 0x10;
    LODWORD(v74) = v74 | 0x10;
  }
  get_Repetition = a2->lpVtbl->get_Repetition;
  if ( (char *)get_Repetition == (char *)Microsoft::Diagnostics::ITrigger::GetLatency )
  {
    Latency = Microsoft::Diagnostics::ITrigger::GetLatency(a2);
  }
  else
  {
    Latency = ((__int64 (__fastcall *)(struct ITrigger *))get_Repetition)(a2);
    v28 = v74;
  }
  if ( Latency )
    v28 |= 0x40u;
  LODWORD(v74) = v28;
  put_Repetition = a2->lpVtbl->put_Repetition;
  if ( (char *)put_Repetition == (char *)Microsoft::Diagnostics::ITrigger::GetPersistence )
  {
    Persistence = Microsoft::Diagnostics::ITrigger::GetPersistence(a2);
  }
  else
  {
    Persistence = ((__int64 (__fastcall *)(struct ITrigger *))put_Repetition)(a2);
    v28 = v74;
  }
  if ( Persistence )
  {
    v28 |= 4u;
    LODWORD(v74) = v28;
  }
  if ( (BYTE4(a2[4].lpVtbl) & 0x10) != 0 )
    v28 |= 2u;
  LODWORD(v74) = v28;
  put_ExecutionTimeLimit = a2->lpVtbl->put_ExecutionTimeLimit;
  if ( (char *)put_ExecutionTimeLimit == (char *)Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry )
  {
    IsDefaultTelemetry = Microsoft::Diagnostics::ITrigger::IsDefaultTelemetry((Microsoft::Diagnostics::ITrigger *)a2);
  }
  else
  {
    IsDefaultTelemetry = ((__int64 (__fastcall *)(struct ITrigger *))put_ExecutionTimeLimit)(a2);
    v28 = v74;
  }
  if ( !IsDefaultTelemetry )
    LODWORD(v74) = v28 | 1;
  v35 = 0;
  v64 = (char *)this + 464;
  v36 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464));
  if ( v36 )
    std::_Throw_C_error(v36);
  get_Id = a2->lpVtbl->get_Id;
  if ( (char *)get_Id == (char *)Microsoft::Diagnostics::ITrigger::GetProcessKey )
    ProcessKey = Microsoft::Diagnostics::ITrigger::GetProcessKey((Microsoft::Diagnostics::ITrigger *)a2);
  else
    ProcessKey = ((__int64 (__fastcall *)(struct ITrigger *))get_Id)(a2);
  v39 = ProcessKey;
  get_Type = a2->lpVtbl->get_Type;
  if ( (char *)get_Type == (char *)Microsoft::Diagnostics::ITrigger::GetProcessId )
    ProcessId = Microsoft::Diagnostics::ITrigger::GetProcessId((Microsoft::Diagnostics::ITrigger *)a2);
  else
    ProcessId = ((__int64 (__fastcall *)(struct ITrigger *))get_Type)(a2);
  v59 = ProcessId;
  v60 = v39;
  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
    (char *)this + 544,
    &v61);
  if ( v61 != *((_QWORD *)this + 69) )
  {
    v42 = v61 + 32;
LABEL_65:
    if ( v42 )
    {
      std::map<Microsoft::Diagnostics::AsimovReportKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
        (_QWORD *)(v42 + 16),
        &v69,
        (__int64)v71);
      v43 = *(_DWORD *)(v69 + 72);
      if ( v43 + 1 < v43 )
        *(_DWORD *)(v69 + 72) = -1;
      else
        *(_DWORD *)(v69 + 72) = v43 + 1;
      v35 = 1;
    }
    goto LABEL_69;
  }
  if ( *((_QWORD *)this + 70) <= 0x44CuLL )
  {
    std::unordered_map<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>>::_Try_emplace<ProcessKey const &,>(
      (__int64)this + 544,
      (__int64)&v68);
    v42 = v68 + 32;
    std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
      (char *)this + 544,
      &v62);
    v47 = v62;
    if ( v62 == *((_QWORD *)this + 69) )
    {
      std::_Xout_of_range("invalid unordered_map<K, T> key");
      JUMPOUT(0x18006B63ELL);
    }
    *(_DWORD *)v42 = *(_DWORD *)(v62 + 32);
    *(_DWORD *)(v42 + 4) = *(_DWORD *)(v47 + 36);
    *(_QWORD *)(v42 + 8) = *(_QWORD *)(v47 + 40);
    v48 = (_QWORD *)(v47 + 48);
    if ( v42 + 16 != v47 + 48 )
    {
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::clear((_QWORD *)(v42 + 16));
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Copy<std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Copy_tag>(
        (_QWORD *)(v42 + 16),
        v48,
        v55,
        v49);
    }
    v5 = v63;
    goto LABEL_65;
  }
LABEL_69:
  v44 = _Mtx_unlock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464));
  if ( v44 )
    std::_Throw_C_error(v44);
  v66 = (char *)this + 608;
  v45 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 608));
  if ( v45 )
    std::_Throw_C_error(v45);
  std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
    (char *)this + 688,
    &v70,
    v71);
  *(_QWORD *)(v70 + 72) += v5;
  if ( !v35 )
  {
    v50 = std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>::operator[](
            (char *)this + 688,
            v71);
    Microsoft::Diagnostics::Utils::SafeAddInplace<unsigned long>(v50 + 8, 1LL);
  }
  v46 = _Mtx_unlock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 608));
  if ( v46 )
    std::_Throw_C_error(v46);
  if ( a4 )
  {
    v67 = (char *)this + 720;
    v51 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 720));
    std::_Check_C_return(v51);
    v52 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a4 + 32LL))(a4);
    v53 = std::map<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::ReportStateModelCounters>>>::operator[](
            (char *)this + 824,
            v52);
    Microsoft::Diagnostics::Utils::SafeAddInplace<unsigned short>(v53 + 26);
    v54 = _Mtx_unlock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 720));
    std::_Check_C_return(v54);
  }
  std::string::_Tidy(v71, 1, 0LL);
}
