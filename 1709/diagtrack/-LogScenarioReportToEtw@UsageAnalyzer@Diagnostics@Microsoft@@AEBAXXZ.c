/*
 * XREFs of ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180166D24
 * Callers:
 *     ?DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ @ 0x180165820 (-DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800C5510 (-GetScenarioById@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Di.c)
 *     ??$_Copy@U_Copy_tag@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAAXAEBV01@U_Copy_tag@01@@Z @ 0x18015FE64 (--$_Copy@U_Copy_tag@-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diag.c)
 *     ??$emplace_back@UScenarioReportEntry@Diagnostics@Microsoft@@@?$vector@UScenarioReportEntry@Diagnostics@Microsoft@@V?$allocator@UScenarioReportEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUScenarioReportEntry@Diagnostics@Microsoft@@@Z @ 0x180163D70 (--$emplace_back@UScenarioReportEntry@Diagnostics@Microsoft@@@-$vector@UScenarioReportEntry@Diagn.c)
 *     ??0ReportScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801640B8 (--0ReportScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LogScenarioReportEntry@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUScenarioReportEntry@23@@Z @ 0x180166A18 (-LogScenarioReportEntry@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUScenarioReportEntry@23@@Z.c)
 *     ?LogScenarioReportStart@UsageAnalyzer@Diagnostics@Microsoft@@CAXKKKKKK_K00@Z @ 0x180166BB4 (-LogScenarioReportStart@UsageAnalyzer@Diagnostics@Microsoft@@CAXKKKKKK_K00@Z.c)
 *     ?LogScenarioReportStop@UsageAnalyzer@Diagnostics@Microsoft@@CAXXZ @ 0x180166CBC (-LogScenarioReportStop@UsageAnalyzer@Diagnostics@Microsoft@@CAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1801694D4 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x180169D34 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Micro.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  int v2; // r14d
  int v3; // eax
  __int64 v4; // r9
  __int64 v5; // rbx
  ULONGLONG TickCount64; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  __int64 *v9; // r15
  __int64 *v10; // rbx
  unsigned int v11; // ecx
  __int16 v12; // cx
  __int64 *v13; // rax
  __int64 *i; // rax
  int v15; // eax
  struct Microsoft::Diagnostics::ScenarioReportEntry *v16; // rbx
  __int64 v17; // r14
  _QWORD *ThreadLocalStoragePointer; // r15
  struct Microsoft::Diagnostics::ScenarioReportEntry *v19; // rsi
  __int64 v20; // rdi
  unsigned __int64 *v21; // rax
  _QWORD *v22; // rax
  char *v23; // rdi
  struct Microsoft::Diagnostics::ScenarioReportEntry *j; // rbx
  char v25; // [rsp+58h] [rbp-B0h]
  char v26[16]; // [rsp+60h] [rbp-A8h] BYREF
  char v27[8]; // [rsp+70h] [rbp-98h]
  void *v28[2]; // [rsp+78h] [rbp-90h] BYREF
  struct Microsoft::Diagnostics::ScenarioReportEntry *v29; // [rsp+88h] [rbp-80h] BYREF
  __int128 v30; // [rsp+90h] [rbp-78h]
  _Mtx_t v31; // [rsp+A0h] [rbp-68h]
  __int64 v32; // [rsp+A8h] [rbp-60h] BYREF
  std::_Ref_count_base *v33; // [rsp+B0h] [rbp-58h]
  __int64 v34; // [rsp+B8h] [rbp-50h]
  _BYTE v35[8]; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v36; // [rsp+C8h] [rbp-40h] BYREF
  char v37[32]; // [rsp+D8h] [rbp-30h] BYREF
  int v38; // [rsp+F8h] [rbp-10h]
  int v39; // [rsp+FCh] [rbp-Ch]
  int v40; // [rsp+100h] [rbp-8h]
  __int16 v41; // [rsp+104h] [rbp-4h]
  __int16 v42; // [rsp+106h] [rbp-2h]
  int v43; // [rsp+108h] [rbp+0h]
  __int16 v44; // [rsp+10Ch] [rbp+4h]
  __int16 v45; // [rsp+10Eh] [rbp+6h]
  __int16 v46; // [rsp+110h] [rbp+8h]
  __int16 v47; // [rsp+112h] [rbp+Ah]
  __int16 v48; // [rsp+114h] [rbp+Ch]
  __int16 v49; // [rsp+116h] [rbp+Eh]
  __int16 v50; // [rsp+118h] [rbp+10h]
  __int16 v51; // [rsp+11Ah] [rbp+12h]
  __int16 v52; // [rsp+11Ch] [rbp+14h]
  _QWORD v53[4]; // [rsp+128h] [rbp+20h] BYREF

  v34 = -2LL;
  v2 = 0;
  if ( (_BYTE)word_18026EBA5 )
    v2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_18026EB28 + 32LL))(xmmword_18026EB28);
  v29 = 0LL;
  v30 = 0LL;
  Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioStats::ReportScenarioStats((Microsoft::Diagnostics::UsageAnalyzer::ReportScenarioStats *)v26);
  v31 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608);
  v3 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 608));
  if ( v3 )
    std::_Throw_C_error(v3);
  *(_OWORD *)v26 = *((_OWORD *)this + 43);
  *(_QWORD *)v27 = *((_QWORD *)this + 88);
  if ( v28 != (void **)((char *)this + 712) )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::clear(v28);
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::_Copy<std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::_Copy_tag>(
      v28,
      (_QWORD *)this + 89,
      v25,
      v4);
  }
  v5 = *((_QWORD *)this + 43);
  TickCount64 = GetTickCount64();
  v7 = ((TickCount64 - v5) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v8 = (v7 + ((TickCount64 - v5 - v7) >> 1)) >> 9;
  if ( v8 > 0xFFFFFFFF )
    LODWORD(v8) = -1;
  v9 = (__int64 *)*((_QWORD *)this + 89);
  v10 = (__int64 *)*v9;
  while ( v10 != v9 )
  {
    v36 = *(_OWORD *)((char *)v10 + 28);
    std::wstring::wstring(v37, &word_1801BC754);
    v38 = *((_DWORD *)v10 + 11);
    v39 = *((_DWORD *)v10 + 12);
    v40 = *((_DWORD *)v10 + 13);
    v41 = *((_WORD *)v10 + 30);
    v42 = *((_WORD *)v10 + 31);
    v43 = *((_DWORD *)v10 + 14);
    v44 = *((_WORD *)v10 + 32);
    v45 = *((_WORD *)v10 + 33);
    v11 = *((unsigned __int16 *)v10 + 34);
    if ( v11 + *((unsigned __int16 *)v10 + 35) >= v11 )
      v12 = *((_WORD *)v10 + 35) + v11;
    else
      v12 = -1;
    v46 = v12;
    v47 = *((_WORD *)v10 + 36);
    v48 = *((_WORD *)v10 + 37);
    v49 = *((_WORD *)v10 + 38);
    v50 = *((_WORD *)v10 + 39);
    v51 = *((_WORD *)v10 + 40);
    v52 = *((_WORD *)v10 + 41);
    std::vector<Microsoft::Diagnostics::ScenarioReportEntry>::emplace_back<Microsoft::Diagnostics::ScenarioReportEntry>(
      (__int64 *)&v29,
      (__int64)&v36);
    std::wstring::_Tidy_deallocate((__int64)v37);
    if ( !*((_BYTE *)v10 + 25) )
    {
      v13 = (__int64 *)v10[2];
      if ( *((_BYTE *)v13 + 25) )
      {
        for ( i = (__int64 *)v10[1]; !*((_BYTE *)i + 25) && v10 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v10 = i;
        v10 = i;
      }
      else
      {
        do
        {
          v10 = v13;
          v13 = (__int64 *)*v13;
        }
        while ( !*((_BYTE *)v13 + 25) );
      }
    }
  }
  v15 = _Mtx_unlock(v31);
  if ( v15 )
    std::_Throw_C_error(v15);
  Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportStart(
    v8,
    v2,
    *((_DWORD *)this + 180),
    *(int *)v26,
    v26[4],
    v26[8],
    v26[12],
    v27[4],
    v27[0]);
  v16 = v29;
  v17 = (unsigned int)tls_index;
  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  while ( 1 )
  {
    v19 = (struct Microsoft::Diagnostics::ScenarioReportEntry *)v30;
    if ( v16 == (struct Microsoft::Diagnostics::ScenarioReportEntry *)v30 )
      break;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA98, 0LL, 0LL) )
    {
      v20 = ThreadLocalStoragePointer[v17];
      *(_BYTE *)(v20 + 4) = 1;
      Microsoft::Diagnostics::ScenarioManager::GetScenarioById((__int64)xmmword_18026EA98, (__int64)&v32, (__int64)v16);
      if ( v32 )
      {
        v21 = (unsigned __int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 32LL))(v32);
        std::wstring::operator=((char *)v16 + 16, v21);
      }
      if ( v33 )
        std::_Ref_count_base::_Decref(v33);
      *(_BYTE *)(v20 + 4) = 0;
    }
    if ( !*((_QWORD *)v16 + 4) )
    {
      v22 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v53, (__int64)v16, 1u);
      std::wstring::operator=((_OWORD *)v16 + 1, (__int64)v22);
      std::wstring::_Tidy_deallocate((__int64)v53);
    }
    Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportEntry(v16);
    v16 = (struct Microsoft::Diagnostics::ScenarioReportEntry *)((char *)v16 + 88);
  }
  Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportStop();
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>,0>>::erase(
    v28,
    v35,
    *(_QWORD *)v28[0],
    v28[0]);
  std::_Deallocate((char *)v28[0], 1uLL, 0x58uLL);
  v23 = (char *)v29;
  if ( v29 )
  {
    for ( j = v29; j != v19; j = (struct Microsoft::Diagnostics::ScenarioReportEntry *)((char *)j + 88) )
      std::wstring::_Tidy_deallocate((__int64)j + 16);
    std::_Deallocate(v23, (*((_QWORD *)&v30 + 1) - (_QWORD)v23) / 88LL, 0x58uLL);
  }
}
