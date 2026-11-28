/*
 * XREFs of ?ReportIncomingSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVCAsimovSyntheticEvent@23@_K@Z @ 0x180027900
 * Callers:
 *     ?LogHostSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@CAJAEAVCAsimovSyntheticEvent@23@@Z @ 0x18000CFD8 (-LogHostSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@CAJAEAVCAsimovSyntheticEvent@23@@Z.c)
 * Callees:
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@@Z @ 0x180026910 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180028464 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@CUsageAnalyzer@23@@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1800652A0 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_1800652A0.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180065C20 (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::ReportIncomingSynthetic(
        Microsoft::Diagnostics::CUsageAnalyzer *this,
        const struct Microsoft::Diagnostics::CAsimovSyntheticEvent *a2,
        __int64 a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  bool v8; // zf
  int v9; // eax
  struct _Mtx_internal_imp_t *v10; // rbx
  int v11; // eax
  __int64 v12; // rdi
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  unsigned int v15; // eax
  int v16; // ecx
  int v17; // eax
  _QWORD v18[3]; // [rsp+30h] [rbp-81h] BYREF
  _BYTE v19[32]; // [rsp+48h] [rbp-69h] BYREF
  _BYTE v20[32]; // [rsp+68h] [rbp-49h] BYREF
  _BYTE v21[16]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v22; // [rsp+98h] [rbp-19h]
  __int64 v23; // [rsp+A0h] [rbp-11h]
  __int64 v24; // [rsp+A8h] [rbp-9h]
  _QWORD Src[4]; // [rsp+B0h] [rbp-1h] BYREF
  _QWORD v26[4]; // [rsp+D0h] [rbp+1Fh] BYREF

  v18[2] = -2LL;
  if ( *((_BYTE *)this + 304) )
  {
    v22 = 0LL;
    v23 = 15LL;
    v21[0] = 0;
    v24 = 0LL;
    v6 = (_QWORD *)std::wstring::wstring(v19, (char *)a2 + 224);
    v7 = Microsoft::Diagnostics::Utils::String::WStringToString(Src, v6);
    std::string::operator=(v21, v7);
    std::string::_Tidy_deallocate_only(Src);
    if ( *((_BYTE *)a2 + 120) >= 0x80u )
      LODWORD(v24) = v24 | 0x20;
    if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::CAsimovSyntheticEvent *))(*(_QWORD *)a2 + 144LL))(a2) & 0x400000000000LL) != 0 )
      LODWORD(v24) = v24 | 8;
    if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::CAsimovSyntheticEvent *))(*(_QWORD *)a2 + 144LL))(a2) & 0x800000000000LL) != 0 )
      LODWORD(v24) = v24 | 0x10;
    if ( (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::CAsimovSyntheticEvent *))(*(_QWORD *)a2 + 104LL))(a2) )
      LODWORD(v24) = v24 | 0x40;
    v8 = (*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::CAsimovSyntheticEvent *))(*(_QWORD *)a2 + 112LL))(a2) == 0;
    v9 = v24;
    if ( !v8 )
    {
      v9 = v24 | 4;
      LODWORD(v24) = v24 | 4;
    }
    if ( (*((_BYTE *)a2 + 120) & 0x10) != 0 )
      LODWORD(v24) = v9 | 2;
    v10 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464);
    v11 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464));
    if ( v11 )
      std::_Throw_C_error(v11);
    std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::CUsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
      (char *)this + 544,
      v18,
      v21);
    v12 = v18[0];
    *(_QWORD *)(v18[0] + 72LL) += a3;
    *(_DWORD *)(v12 + 84) = 1;
    v13 = (_QWORD *)std::wstring::wstring(v20, (char *)a2 + 288);
    v14 = Microsoft::Diagnostics::Utils::String::WStringToString(v26, v13);
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(v12 + 88, v14);
    std::string::_Tidy_deallocate_only(v26);
    v15 = *(_DWORD *)(v12 + 80);
    v16 = v15 + 1;
    if ( v15 + 1 < v15 )
      v16 = -1;
    *(_DWORD *)(v12 + 80) = v16;
    v17 = _Mtx_unlock(v10);
    if ( v17 )
      std::_Throw_C_error(v17);
    std::string::_Tidy_deallocate_only(v21);
  }
}
