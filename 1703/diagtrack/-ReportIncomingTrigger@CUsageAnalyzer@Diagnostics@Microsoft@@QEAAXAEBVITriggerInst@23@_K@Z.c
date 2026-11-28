/*
 * XREFs of ?ReportIncomingTrigger@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180026E90
 * Callers:
 *     ?UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180023240 (-UploadTrigger@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@.c)
 * Callees:
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUProcessKey@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@CUsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUProcessKey@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180012EA4 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBUProcessKey@@@2@V-$tuple@$$V@2@@-$_Hash@V-.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@CUsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x180012F30 (-lower_bound@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Micr.c)
 *     ??4ProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x180013928 (--4ProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x180013990 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportKey@Diagnostic.c)
 *     ?GetCategories@CETWTriggerInst@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180025DA0 (-GetCategories@CETWTriggerInst@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?GetNamespace@CETWTriggerInst@Diagnostics@Microsoft@@UEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180025DD0 (-GetNamespace@CETWTriggerInst@Diagnostics@Microsoft@@UEBAAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ?GetShortName@CETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180025E00 (-GetShortName@CETWTriggerInst@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@@Z @ 0x180026910 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180028A80 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z @ 0x180028C38 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?GetProcessId@ITriggerInst@Diagnostics@Microsoft@@UEBAKXZ @ 0x1800412D0 (-GetProcessId@ITriggerInst@Diagnostics@Microsoft@@UEBAKXZ.c)
 *     ?GetProcessKey@ITriggerInst@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1800412E0 (-GetProcessKey@ITriggerInst@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?GetLatency@ITriggerInst@Diagnostics@Microsoft@@UEBA?AW4TriggerLatency@@XZ @ 0x180041310 (-GetLatency@ITriggerInst@Diagnostics@Microsoft@@UEBA-AW4TriggerLatency@@XZ.c)
 *     ?GetPersistence@ITriggerInst@Diagnostics@Microsoft@@UEBA?AW4TriggerPersistence@@XZ @ 0x180041320 (-GetPersistence@ITriggerInst@Diagnostics@Microsoft@@UEBA-AW4TriggerPersistence@@XZ.c)
 *     ?IsDefaultTelemetry@ITriggerInst@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180041330 (-IsDefaultTelemetry@ITriggerInst@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180046310 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180046370 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x1800468A8 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1800652A0 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_1800652A0.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??$SafeAddInplace@K@Math@Utils@Diagnostics@Microsoft@@SAKAEAKK@Z @ 0x180072AE8 (--$SafeAddInplace@K@Math@Utils@Diagnostics@Microsoft@@SAKAEAKK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z @ 0x180078D50 (--3@YAXPEAX@Z.c)
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z @ 0x1800CDBA4 (-erase@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ReportIncomingTrigger(
        Microsoft::Diagnostics::CUsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        __int64 a3)
{
  unsigned __int64 v6; // r12
  __int64 (__fastcall *v7)(__int64); // rax
  __int64 Namespace; // rax
  _QWORD *v9; // rsi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  void **v12; // rcx
  void **v13; // rax
  void **v14; // rbx
  _QWORD *v15; // rbx
  _QWORD *v16; // rsi
  _QWORD *v17; // rcx
  unsigned __int64 (__fastcall *v18)(Microsoft::Diagnostics::CETWTriggerInst *); // rax
  __int64 Categories; // rax
  _QWORD *v20; // rcx
  unsigned __int64 (__fastcall *v21)(Microsoft::Diagnostics::CETWTriggerInst *); // rax
  unsigned __int64 v22; // rax
  int v23; // ebx
  __int64 (__fastcall *v24)(const struct Microsoft::Diagnostics::ITriggerInst *); // rax
  char Latency; // al
  __int64 (__fastcall *v26)(const struct Microsoft::Diagnostics::ITriggerInst *); // rax
  char Persistence; // al
  bool (__fastcall *v28)(Microsoft::Diagnostics::ITriggerInst *__hidden); // rax
  bool IsDefaultTelemetry; // al
  int v30; // eax
  unsigned __int64 (__fastcall *v31)(Microsoft::Diagnostics::ITriggerInst *__hidden); // rax
  __int64 ProcessKey; // rax
  __int64 v33; // rsi
  unsigned int (__fastcall *v34)(Microsoft::Diagnostics::ITriggerInst *__hidden); // rax
  unsigned int ProcessId; // eax
  __int64 v36; // rsi
  _DWORD *v37; // rcx
  unsigned int v38; // eax
  int v39; // eax
  __int64 (__fastcall *v40)(const struct Microsoft::Diagnostics::ITriggerInst *, _QWORD *); // rax
  _QWORD *ShortName; // rax
  int v42; // eax
  __int64 v43; // r14
  const void **v44; // rbx
  const void **v45; // rsi
  unsigned __int64 v46; // r15
  size_t v47; // r14
  const void *v48; // rdx
  void **v49; // rcx
  void **v50; // rax
  size_t v51; // r8
  int v52; // r14d
  void **v53; // rdx
  void **v54; // rcx
  char *v55; // r13
  bool v56; // r14
  __int64 v57; // rdi
  unsigned __int64 v58; // rcx
  __int64 v59; // r13
  __int64 i; // r15
  __int64 v61; // rcx
  __int64 v62; // rax
  struct _Mtx_internal_imp_t *v63; // rdi
  int v64; // eax
  void *v65; // rcx
  void *v66; // rcx
  __int128 *v67; // rsi
  __int64 v68; // r14
  __int64 v69; // rbx
  __int64 v70; // rcx
  __int64 v71; // rcx
  unsigned __int64 v72; // rax
  size_t v73; // rbx
  void **v74; // rdx
  void **v75; // rcx
  void **v76; // rax
  int v77; // eax
  __int64 v78; // rbx
  unsigned __int64 v79; // rdx
  __int128 v80; // xmm1
  __int64 v81; // rcx
  __int64 v82; // rbx
  __int64 v83; // r8
  __int64 v84; // rax
  _QWORD *v85; // rcx
  _QWORD *v86; // rcx
  _QWORD *v87; // rcx
  _QWORD *v88; // rcx
  _QWORD *v89; // rcx
  _QWORD *v90; // rcx
  __int64 v91; // rdx
  char *v92; // rax
  unsigned __int64 v93; // r13
  void *v94; // rax
  char *v95; // rcx
  void *v96; // rax
  char *v97; // rcx
  char v98; // [rsp+30h] [rbp-D0h]
  void *Block[2]; // [rsp+38h] [rbp-C8h] BYREF
  size_t Size; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v101; // [rsp+50h] [rbp-B0h]
  int v102; // [rsp+58h] [rbp-A8h]
  void *v103[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v104; // [rsp+70h] [rbp-90h]
  unsigned __int64 v105; // [rsp+78h] [rbp-88h]
  char *v106; // [rsp+80h] [rbp-80h] BYREF
  _Mtx_t v107; // [rsp+88h] [rbp-78h]
  char *v108; // [rsp+90h] [rbp-70h]
  unsigned int v109; // [rsp+98h] [rbp-68h] BYREF
  __int64 v110; // [rsp+A0h] [rbp-60h]
  __int64 v111; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v112; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v113; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v114[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v115; // [rsp+D8h] [rbp-28h] BYREF
  _DWORD *v116; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v117; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v118; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v119[4]; // [rsp+118h] [rbp+18h] BYREF
  void *v120[2]; // [rsp+138h] [rbp+38h] BYREF
  void *v121; // [rsp+148h] [rbp+48h]
  unsigned __int64 v122; // [rsp+150h] [rbp+50h]
  __int64 v123; // [rsp+158h] [rbp+58h]
  void *Src[2]; // [rsp+160h] [rbp+60h] BYREF
  size_t v125; // [rsp+170h] [rbp+70h]
  unsigned __int64 v126; // [rsp+178h] [rbp+78h]
  int v127; // [rsp+180h] [rbp+80h]
  void *Buf2[2]; // [rsp+188h] [rbp+88h] BYREF
  size_t v129; // [rsp+198h] [rbp+98h]
  unsigned __int64 v130; // [rsp+1A0h] [rbp+A0h]
  void *v131; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned __int64 v132; // [rsp+1C0h] [rbp+C0h]

  v114[1] = -2LL;
  if ( !*((_BYTE *)this + 304) )
    return;
  v6 = 0LL;
  v121 = 0LL;
  v122 = 15LL;
  LOBYTE(v120[0]) = 0;
  v123 = 0LL;
  v107 = (_Mtx_t)v103;
  v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 184LL);
  if ( v7 == Microsoft::Diagnostics::CETWTriggerInst::GetNamespace )
    Namespace = Microsoft::Diagnostics::CETWTriggerInst::GetNamespace((__int64)a2);
  else
    Namespace = v7((__int64)a2);
  v9 = (_QWORD *)Namespace;
  v104 = 0LL;
  v10 = 7LL;
  v105 = 7LL;
  LOWORD(v103[0]) = 0;
  v11 = -1LL;
  if ( *(_QWORD *)(Namespace + 16) != -1LL )
    v11 = *(_QWORD *)(Namespace + 16);
  if ( v103 == (void **)Namespace )
  {
    std::wstring::erase(v103, v11);
    std::wstring::erase(v103, 0LL, 0LL);
  }
  else if ( v11 )
  {
    if ( v11 > 7 )
    {
      std::wstring::_Copy(v103);
      v10 = v105;
    }
    if ( v9[3] >= 8uLL )
      v9 = (_QWORD *)*v9;
    if ( v10 < 8 )
      v12 = v103;
    else
      v12 = (void **)v103[0];
    memcpy_0(v12, v9, 2 * v11);
    v104 = v11;
    if ( v105 < 8 )
      v13 = v103;
    else
      v13 = (void **)v103[0];
    *((_WORD *)v13 + v11) = 0;
  }
  else
  {
    v104 = 0LL;
    LOWORD(v103[0]) = 0;
  }
  v14 = (void **)Microsoft::Diagnostics::Utils::String::WStringToString(&v131, v103);
  if ( v120 != v14 )
  {
    if ( v122 >= 0x10 )
      std::_Deallocate(v120[0], v122 + 1, 1uLL);
    v121 = 0LL;
    v122 = 15LL;
    LOBYTE(v120[0]) = 0;
    if ( (unsigned __int64)v14[3] < 0x10 )
    {
      memcpy_0(v120, v14, (size_t)v14[2] + 1);
    }
    else
    {
      v120[0] = *v14;
      *v14 = 0LL;
    }
    v121 = v14[2];
    v122 = (unsigned __int64)v14[3];
    v14[2] = 0LL;
    v14[3] = (void *)15;
    *(_BYTE *)v14 = 0;
  }
  if ( v132 >= 0x10 )
    std::_Deallocate(v131, v132 + 1, 1uLL);
  if ( *((_BYTE *)a2 + 120) >= 0x80u )
    LODWORD(v123) = v123 | 0x20;
  v15 = (_QWORD *)*((_QWORD *)a2 + 18);
  v16 = &unk_18024C110;
  if ( !v15 )
    v15 = &unk_18024C110;
  if ( v15[3] < 8uLL )
    v17 = v15;
  else
    v17 = (_QWORD *)*v15;
  if ( !(unsigned int)_o__wcsicmp(v17, L"MicrosoftTelemetry") )
    goto LABEL_32;
  v85 = v15[3] < 8uLL ? v15 : (_QWORD *)*v15;
  if ( !(unsigned int)_o__wcsicmp(v85, L"WindowsCoreTelemetry") )
    goto LABEL_32;
  v87 = v15[3] < 8uLL ? v15 : (_QWORD *)*v15;
  if ( !(unsigned int)_o__wcsicmp(v87, L"MicrosoftWlanTelemetry") )
    goto LABEL_32;
  v88 = v15[3] < 8uLL ? v15 : (_QWORD *)*v15;
  if ( !(unsigned int)_o__wcsicmp(v88, L"Office") )
    goto LABEL_32;
  if ( v15[3] >= 8uLL )
    v15 = (_QWORD *)*v15;
  if ( !(unsigned int)_o__wcsicmp(v15, L"ARIA") )
  {
LABEL_32:
    v18 = *(unsigned __int64 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)a2 + 144LL);
    if ( v18 == Microsoft::Diagnostics::CETWTriggerInst::GetCategories )
      Categories = Microsoft::Diagnostics::CETWTriggerInst::GetCategories(a2);
    else
      Categories = v18(a2);
    if ( (Categories & 0x400000000000LL) != 0 )
      LODWORD(v123) = v123 | 8;
  }
  if ( *((_QWORD *)a2 + 18) )
    v16 = (_QWORD *)*((_QWORD *)a2 + 18);
  if ( v16[3] < 8uLL )
    v20 = v16;
  else
    v20 = (_QWORD *)*v16;
  if ( (unsigned int)_o__wcsicmp(v20, L"MicrosoftTelemetry") )
  {
    v86 = v16[3] < 8uLL ? v16 : (_QWORD *)*v16;
    if ( (unsigned int)_o__wcsicmp(v86, L"WindowsCoreTelemetry") )
    {
      v89 = v16[3] < 8uLL ? v16 : (_QWORD *)*v16;
      if ( (unsigned int)_o__wcsicmp(v89, L"MicrosoftWlanTelemetry") )
      {
        v90 = v16[3] < 8uLL ? v16 : (_QWORD *)*v16;
        if ( (unsigned int)_o__wcsicmp(v90, L"Office") )
        {
          if ( v16[3] >= 8uLL )
            v16 = (_QWORD *)*v16;
          if ( (unsigned int)_o__wcsicmp(v16, L"ARIA") )
            goto LABEL_44;
        }
      }
    }
  }
  v21 = *(unsigned __int64 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)a2 + 144LL);
  v22 = v21 == Microsoft::Diagnostics::CETWTriggerInst::GetCategories
      ? Microsoft::Diagnostics::CETWTriggerInst::GetCategories(a2)
      : v21(a2);
  if ( (v22 & 0x800000000000LL) == 0 )
  {
LABEL_44:
    v23 = v123;
  }
  else
  {
    v23 = v123 | 0x10;
    LODWORD(v123) = v123 | 0x10;
  }
  v24 = *(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 104LL);
  if ( (char *)v24 == (char *)Microsoft::Diagnostics::ITriggerInst::GetLatency )
  {
    Latency = Microsoft::Diagnostics::ITriggerInst::GetLatency(a2);
  }
  else
  {
    Latency = v24(a2);
    v23 = v123;
  }
  if ( Latency )
    v23 |= 0x40u;
  LODWORD(v123) = v23;
  v26 = *(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 112LL);
  if ( (char *)v26 == (char *)Microsoft::Diagnostics::ITriggerInst::GetPersistence )
  {
    Persistence = Microsoft::Diagnostics::ITriggerInst::GetPersistence(a2);
  }
  else
  {
    Persistence = v26(a2);
    v23 = v123;
  }
  if ( Persistence )
    v23 |= 4u;
  LODWORD(v123) = v23;
  if ( (*((_BYTE *)a2 + 120) & 0x10) != 0 )
    v23 |= 2u;
  LODWORD(v123) = v23;
  v28 = *(bool (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *__hidden))(*(_QWORD *)a2 + 136LL);
  if ( v28 == Microsoft::Diagnostics::ITriggerInst::IsDefaultTelemetry )
  {
    IsDefaultTelemetry = Microsoft::Diagnostics::ITriggerInst::IsDefaultTelemetry(a2);
  }
  else
  {
    IsDefaultTelemetry = v28(a2);
    v23 = v123;
  }
  if ( !IsDefaultTelemetry )
    LODWORD(v123) = v23 | 1;
  v98 = 0;
  v108 = (char *)this + 320;
  v30 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 320));
  if ( v30 )
    std::_Throw_C_error(v30);
  v31 = *(unsigned __int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *__hidden))(*(_QWORD *)a2 + 80LL);
  if ( v31 == Microsoft::Diagnostics::ITriggerInst::GetProcessKey )
    ProcessKey = Microsoft::Diagnostics::ITriggerInst::GetProcessKey(a2);
  else
    ProcessKey = v31(a2);
  v33 = ProcessKey;
  v34 = *(unsigned int (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *__hidden))(*(_QWORD *)a2 + 72LL);
  if ( v34 == Microsoft::Diagnostics::ITriggerInst::GetProcessId )
    ProcessId = Microsoft::Diagnostics::ITriggerInst::GetProcessId(a2);
  else
    ProcessId = v34(a2);
  v109 = ProcessId;
  v110 = v33;
  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
    (_QWORD *)this + 50,
    &v112,
    (unsigned __int8 *)&v109);
  if ( v112 == *((_QWORD *)this + 51) )
  {
    if ( *((_QWORD *)this + 52) > 0x44CuLL )
    {
      v36 = 0LL;
    }
    else
    {
      std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
        (_QWORD *)this + 50,
        &v113,
        (unsigned __int8 *)&v109);
      v84 = v113;
      if ( v113 == *((_QWORD *)this + 51) )
      {
        v114[0] = &v109;
        std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<ProcessKey const &>,std::tuple<>>(
          (__int64)this + 400,
          (__int64)&v115,
          v83,
          (__int64)v114);
        v84 = v115;
      }
      v36 = v84 + 32;
      std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
        (_QWORD *)this + 50,
        &v106,
        &Microsoft::Diagnostics::CUsageAnalyzer::UtcProcessKey);
      if ( v106 == *((char **)this + 51) )
      {
        std::_Xout_of_range("invalid unordered_map<K, T> key");
LABEL_213:
        v37[18] = -1;
        goto LABEL_70;
      }
      Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord::operator=(v36, (__int64)(v106 + 32));
    }
  }
  else
  {
    v36 = v112 + 32;
  }
  if ( !v36 )
    goto LABEL_71;
  std::map<Microsoft::Diagnostics::AsimovReportKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
    (const void **)(v36 + 16),
    (const void **)&v116,
    (const void **)v120);
  v37 = v116;
  v38 = v116[18];
  if ( v38 + 1 < v38 )
    goto LABEL_213;
  v116[18] = v38 + 1;
LABEL_70:
  v98 = 1;
LABEL_71:
  v39 = _Mtx_unlock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 320));
  if ( v39 )
    std::_Throw_C_error(v39);
  v40 = *(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _QWORD *))(*(_QWORD *)a2 + 208LL);
  if ( (char *)v40 == (char *)Microsoft::Diagnostics::CETWTriggerInst::GetShortName )
    ShortName = Microsoft::Diagnostics::CETWTriggerInst::GetShortName(a2, v119);
  else
    ShortName = (_QWORD *)v40(a2, v119);
  Microsoft::Diagnostics::Utils::String::WStringToString(Buf2, ShortName);
  v107 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464);
  v42 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464));
  if ( v42 )
    std::_Throw_C_error(v42);
  v106 = (char *)this + 544;
  std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
    (char *)this + 544,
    &v117,
    v120);
  *(_QWORD *)(v117 + 72) += a3;
  std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
    (char *)this + 544,
    &v111,
    v120);
  v43 = v111;
  v44 = *(const void ***)(v111 + 112);
  v45 = *(const void ***)(v111 + 104);
  if ( v45 != v44 )
  {
    while ( 1 )
    {
      Size = 0LL;
      v46 = 15LL;
      v101 = 15LL;
      LOBYTE(Block[0]) = 0;
      v47 = -1LL;
      if ( v45[2] != (const void *)-1LL )
        v47 = (size_t)v45[2];
      if ( Block == (void **)v45 )
      {
        std::string::erase(Block, v47);
        std::string::erase(Block, v91, 0LL);
      }
      else
      {
        if ( !v47 )
        {
          v51 = 0LL;
          Size = 0LL;
          LOBYTE(Block[0]) = 0;
          goto LABEL_92;
        }
        if ( v47 > 0xF )
        {
          std::string::_Copy(Block);
          v46 = v101;
        }
        if ( (unsigned __int64)v45[3] < 0x10 )
          v48 = v45;
        else
          v48 = *v45;
        v49 = Block;
        if ( v46 >= 0x10 )
          v49 = (void **)Block[0];
        memcpy_0(v49, v48, v47);
        Size = v47;
        v50 = Block;
        if ( v101 >= 0x10 )
          v50 = (void **)Block[0];
        *((_BYTE *)v50 + v47) = 0;
      }
      v51 = Size;
      v46 = v101;
LABEL_92:
      v52 = *((_DWORD *)v45 + 8);
      v102 = v52;
      v53 = Buf2;
      if ( v130 >= 0x10 )
        v53 = (void **)Buf2[0];
      v54 = Block;
      v55 = (char *)Block[0];
      if ( v46 >= 0x10 )
        v54 = (void **)Block[0];
      v56 = v51 == v129 && !memcmp_0(v54, v53, v51) && v52;
      if ( v46 >= 0x10 )
      {
        if ( v46 + 1 >= 0x1000 )
        {
          if ( ((__int64)Block[0] & 0x1F) != 0 )
          {
            _o__invalid_parameter_noinfo_noreturn(v54);
            JUMPOUT(0x1800A5806LL);
          }
          v92 = (char *)*((_QWORD *)v55 - 1);
          if ( v92 >= v55 )
          {
            _o__invalid_parameter_noinfo_noreturn(v54);
            JUMPOUT(0x1800A57FFLL);
          }
          v93 = v55 - v92;
          if ( v93 < 8 )
          {
            _o__invalid_parameter_noinfo_noreturn(v54);
            JUMPOUT(0x1800A57F8LL);
          }
          if ( v93 > 0x27 )
          {
            _o__invalid_parameter_noinfo_noreturn(v54);
            JUMPOUT(0x1800A57F1LL);
          }
          v55 = v92;
        }
        operator delete(v55);
      }
      if ( !v56 )
      {
        v45 += 5;
        if ( v45 != v44 )
          continue;
      }
      v43 = v111;
      break;
    }
  }
  if ( v45 == *(const void ***)(v43 + 112) )
  {
    v125 = 0LL;
    v72 = 15LL;
    v126 = 15LL;
    LOBYTE(Src[0]) = 0;
    v73 = v129;
    if ( v129 == -1LL )
    {
      v73 = -1LL;
    }
    else
    {
      if ( !v129 )
      {
        v125 = 0LL;
        LOBYTE(Src[0]) = 0;
LABEL_142:
        v77 = 1;
        v127 = 1;
        v78 = *(_QWORD *)(v43 + 104);
        if ( (void **)v78 != Src )
        {
          v79 = *(_QWORD *)(v78 + 24);
          if ( v79 >= 0x10 )
            std::_Deallocate(*(void **)v78, v79 + 1, 1uLL);
          *(_QWORD *)(v78 + 16) = 0LL;
          *(_QWORD *)(v78 + 24) = 15LL;
          *(_BYTE *)v78 = 0;
          if ( v126 < 0x10 )
          {
            memcpy_0((void *)v78, Src, v125 + 1);
          }
          else
          {
            *(void **)v78 = Src[0];
            Src[0] = 0LL;
          }
          *(_QWORD *)(v78 + 16) = v125;
          *(_QWORD *)(v78 + 24) = v126;
          v125 = 0LL;
          v126 = 15LL;
          LOBYTE(Src[0]) = 0;
          v77 = v127;
        }
        *(_DWORD *)(v78 + 32) = v77;
        if ( v126 >= 0x10 )
          std::_Deallocate(Src[0], v126 + 1, 1uLL);
        goto LABEL_106;
      }
      if ( v129 <= 0xF )
      {
LABEL_135:
        v74 = Buf2;
        if ( v130 >= 0x10 )
          v74 = (void **)Buf2[0];
        v75 = Src;
        if ( v72 >= 0x10 )
          v75 = (void **)Src[0];
        memcpy_0(v75, v74, v73);
        v125 = v73;
        v76 = Src;
        if ( v126 >= 0x10 )
          v76 = (void **)Src[0];
        *((_BYTE *)v76 + v73) = 0;
        goto LABEL_142;
      }
    }
    std::string::_Copy(Src);
    v72 = v126;
    goto LABEL_135;
  }
  ++*((_DWORD *)v45 + 8);
  v6 = ((__int64)v45 - *(_QWORD *)(v43 + 104)) / 40;
LABEL_106:
  v57 = v111;
  v58 = 48271 * (unsigned __int64)*(unsigned int *)(v111 + 96) % 0x7FFFFFFF;
  *(_DWORD *)(v111 + 96) = v58;
  v59 = (unsigned int)(unsigned __int16)v58 + 1;
  for ( i = 40 * v6; ; i += 40LL )
  {
    v61 = *(_QWORD *)(v57 + 112) - *(_QWORD *)(v57 + 104);
    if ( v6 >= ((__int64)((unsigned __int128)(v61 * (__int128)0x6666666666666667LL) >> 64) >> 4)
             + ((unsigned __int64)((unsigned __int128)(v61 * (__int128)0x6666666666666667LL) >> 64) >> 63)
             - 1 )
      break;
    v62 = *(_QWORD *)(v57 + 104);
    if ( (v59 * (unsigned __int64)(unsigned int)(*(_DWORD *)(v57 + 92) + 16 * *(_DWORD *)(v62 + i + 32))) >> 20 < *(unsigned int *)(v62 + i + 72) )
      break;
    v67 = (__int128 *)(i + v62);
    v68 = i + v62 + 40;
    if ( i + v62 != v68 )
    {
      if ( *((_QWORD *)v67 + 3) < 0x10uLL )
      {
        if ( *(_QWORD *)(i + v62 + 64) >= 0x10uLL )
        {
          v82 = *(_QWORD *)v68;
          memcpy_0((void *)(i + v62 + 40), (const void *)(i + v62), *((_QWORD *)v67 + 2) + 1LL);
          *(_QWORD *)v67 = v82;
        }
        else
        {
          v80 = *v67;
          *v67 = *(_OWORD *)v68;
          *(_OWORD *)v68 = v80;
        }
      }
      else if ( *(_QWORD *)(i + v62 + 64) >= 0x10uLL )
      {
        v81 = *(_QWORD *)v67;
        *(_QWORD *)v67 = *(_QWORD *)v68;
        *(_QWORD *)v68 = v81;
      }
      else
      {
        v69 = *(_QWORD *)v67;
        memcpy_0((void *)(i + v62), (const void *)(i + v62 + 40), *(_QWORD *)(i + v62 + 56) + 1LL);
        *(_QWORD *)v68 = v69;
      }
      v70 = *((_QWORD *)v67 + 2);
      *((_QWORD *)v67 + 2) = *(_QWORD *)(v68 + 16);
      *(_QWORD *)(v68 + 16) = v70;
      v71 = *((_QWORD *)v67 + 3);
      *((_QWORD *)v67 + 3) = *(_QWORD *)(v68 + 24);
      *(_QWORD *)(v68 + 24) = v71;
      LODWORD(v71) = *((_DWORD *)v67 + 8);
      *((_DWORD *)v67 + 8) = *(_DWORD *)(v68 + 32);
      *(_DWORD *)(v68 + 32) = v71;
    }
    ++v6;
  }
  ++*(_DWORD *)(v57 + 88);
  v63 = v107;
  if ( !v98 )
  {
    std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
      v106,
      &v118,
      v120);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned long>(v118 + 80, 1LL);
  }
  v64 = _Mtx_unlock(v63);
  if ( v64 )
    std::_Throw_C_error(v64);
  if ( v130 >= 0x10 )
  {
    v65 = Buf2[0];
    if ( v130 + 1 >= 0x1000 )
    {
      if ( ((__int64)Buf2[0] & 0x1F) != 0 )
      {
        _o__invalid_parameter_noinfo_noreturn(Buf2[0]);
        JUMPOUT(0x1800A5877LL);
      }
      v94 = (void *)*((_QWORD *)Buf2[0] - 1);
      if ( v94 >= Buf2[0] )
      {
        _o__invalid_parameter_noinfo_noreturn(Buf2[0]);
        JUMPOUT(0x1800A5887LL);
      }
      v95 = (char *)((char *)Buf2[0] - (char *)v94);
      if ( (void *)((char *)Buf2[0] - (char *)v94) < (void *)8 )
      {
        _o__invalid_parameter_noinfo_noreturn(v95);
        JUMPOUT(0x1800A5897LL);
      }
      if ( (unsigned __int64)v95 > 0x27 )
      {
        _o__invalid_parameter_noinfo_noreturn(v95);
        JUMPOUT(0x1800A58A4LL);
      }
      v65 = (void *)*((_QWORD *)Buf2[0] - 1);
    }
    operator delete(v65);
  }
  if ( v122 >= 0x10 )
  {
    v66 = v120[0];
    if ( v122 + 1 >= 0x1000 )
    {
      if ( ((__int64)v120[0] & 0x1F) != 0 )
      {
        _o__invalid_parameter_noinfo_noreturn(v120[0]);
        JUMPOUT(0x1800A58B9LL);
      }
      v96 = (void *)*((_QWORD *)v120[0] - 1);
      if ( v96 >= v120[0] )
      {
        _o__invalid_parameter_noinfo_noreturn(v120[0]);
        JUMPOUT(0x1800A58C9LL);
      }
      v97 = (char *)((char *)v120[0] - (char *)v96);
      if ( (void *)((char *)v120[0] - (char *)v96) < (void *)8 )
      {
        _o__invalid_parameter_noinfo_noreturn(v97);
        JUMPOUT(0x1800A58D9LL);
      }
      if ( (unsigned __int64)v97 > 0x27 )
      {
        _o__invalid_parameter_noinfo_noreturn(v97);
        JUMPOUT(0x1800A58E6LL);
      }
      v66 = (void *)*((_QWORD *)v120[0] - 1);
    }
    operator delete(v66);
  }
}
