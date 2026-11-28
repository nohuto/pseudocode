/*
 * XREFs of ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180168640
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18003CC48 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003AF40 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180129EE4 (-BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1801635DC (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportKey@Diagnostic.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1801636B8 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_1801636B8.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x180165124 (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801660A0 (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@@Z @ 0x180168CAC (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingTrigger(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  int v8; // eax
  char v9; // r14
  int v10; // eax
  __int64 v11; // rcx
  struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *v12; // rax
  unsigned int v13; // eax
  int v14; // ecx
  int v15; // eax
  __int64 v16; // rax
  struct _Mtx_internal_imp_t *v17; // rbx
  int v18; // eax
  __int64 *v19; // rsi
  unsigned int v20; // eax
  int v21; // ecx
  int v22; // eax
  _QWORD v23[4]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+70h] [rbp-98h] BYREF
  __int64 v27; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v28[32]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v29[32]; // [rsp+B0h] [rbp-58h] BYREF
  _OWORD v30[2]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-18h]
  const void *v32[4]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v33[32]; // [rsp+118h] [rbp+10h] BYREF

  v23[2] = -2LL;
  if ( *((_BYTE *)this + 336) )
  {
    v30[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v30[0]) = 0;
    v31 = 0LL;
    (*(void (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
    v6 = std::wstring::wstring((__int64)v28);
    v7 = Microsoft::Diagnostics::Utils::String::WStringToString(v33, v6);
    std::string::operator=(v30, v7);
    std::string::_Tidy_deallocate((__int64)v33);
    if ( (*((_BYTE *)a2 + 324) & 0x40) != 0 )
      LODWORD(v31) = v31 | 0x20;
    if ( Microsoft::Diagnostics::ITriggerInst::BoundToOsPolicies(a2)
      && ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 24LL))(a2) & 0x400000000000LL) != 0 )
    {
      LODWORD(v31) = v31 | 8;
    }
    if ( Microsoft::Diagnostics::ITriggerInst::BoundToOsPolicies(a2)
      && ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 24LL))(a2) & 0x800000000000LL) != 0 )
    {
      v8 = v31 | 0x10;
      LODWORD(v31) = v31 | 0x10;
    }
    else
    {
      v8 = v31;
    }
    if ( *((_BYTE *)a2 + 45) )
    {
      v8 |= 0x40u;
      LODWORD(v31) = v8;
    }
    if ( *((_BYTE *)a2 + 44) )
    {
      v8 |= 4u;
      LODWORD(v31) = v8;
    }
    if ( (*((_BYTE *)a2 + 324) & 8) != 0 )
    {
      v8 |= 2u;
      LODWORD(v31) = v8;
    }
    if ( (*((_BYTE *)a2 + 325) & 0x10) == 0 )
      LODWORD(v31) = v8 | 1;
    v9 = 0;
    v10 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    if ( v10 )
      std::_Throw_C_error(v10);
    v11 = *((_QWORD *)a2 + 38);
    LODWORD(v23[0]) = *((_DWORD *)a2 + 78);
    v23[1] = v11;
    v12 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)v23);
    if ( v12 )
    {
      std::map<Microsoft::Diagnostics::AsimovReportKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
        (__int64 *)v12 + 2,
        (__int64)&v24,
        (__int64)v30);
      v13 = *(_DWORD *)(v24 + 72);
      v14 = v13 + 1;
      if ( v13 + 1 < v13 )
        v14 = -1;
      *(_DWORD *)(v24 + 72) = v14;
      v9 = 1;
    }
    v15 = _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    if ( v15 )
      std::_Throw_C_error(v15);
    v16 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)a2 + 96LL))(
            a2,
            v29);
    Microsoft::Diagnostics::Utils::String::WStringToString(v32, v16);
    v17 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
    v23[3] = (char *)this + 496;
    v18 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
    if ( v18 )
      std::_Throw_C_error(v18);
    v19 = (__int64 *)((char *)this + 576);
    std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
      v19,
      (__int64)&v25,
      (__int64)v30);
    *(_QWORD *)(v25 + 72) += a3;
    std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
      v19,
      (__int64)&v26,
      (__int64)v30);
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(v26 + 88, v32);
    if ( !v9 )
    {
      std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
        v19,
        (__int64)&v27,
        (__int64)v30);
      v20 = *(_DWORD *)(v27 + 80);
      v21 = v20 + 1;
      if ( v20 + 1 < v20 )
        v21 = -1;
      *(_DWORD *)(v27 + 80) = v21;
    }
    v22 = _Mtx_unlock(v17);
    if ( v22 )
      std::_Throw_C_error(v22);
    std::string::_Tidy_deallocate((__int64)v32);
    std::string::_Tidy_deallocate((__int64)v30);
  }
}
