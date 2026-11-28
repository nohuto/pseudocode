/*
 * XREFs of ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x18016844C
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x18003BD98 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003AF40 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetName@SyntheticTriggerDef@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003B478 (-GetName@SyntheticTriggerDef@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1801636B8 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_1801636B8.c)
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801660A0 (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@@Z @ 0x180168CAC (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportIncomingSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::AsimovSyntheticEvent *a2,
        __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  bool v8; // zf
  int v9; // eax
  struct _Mtx_internal_imp_t *v10; // rbx
  int v11; // eax
  __int64 v12; // rdi
  const void **v13; // rax
  unsigned int v14; // eax
  int v15; // ecx
  int v16; // eax
  _QWORD v17[3]; // [rsp+30h] [rbp-81h] BYREF
  _BYTE v18[32]; // [rsp+48h] [rbp-69h] BYREF
  _BYTE v19[32]; // [rsp+68h] [rbp-49h] BYREF
  _OWORD v20[2]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v21; // [rsp+A8h] [rbp-9h]
  _BYTE v22[32]; // [rsp+B0h] [rbp-1h] BYREF
  _BYTE v23[32]; // [rsp+D0h] [rbp+1Fh] BYREF

  v17[2] = -2LL;
  if ( *((_BYTE *)this + 336) )
  {
    v20[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v20[0]) = 0;
    v21 = 0LL;
    v6 = std::wstring::wstring((__int64)v19);
    v7 = Microsoft::Diagnostics::Utils::String::WStringToString(v22, v6);
    std::string::operator=(v20, v7);
    std::string::_Tidy_deallocate((__int64)v22);
    if ( (*((_BYTE *)a2 + 324) & 0x40) != 0 )
      LODWORD(v21) = v21 | 0x20;
    if ( ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 24LL))(a2) & 0x400000000000LL) != 0 )
      LODWORD(v21) = v21 | 8;
    v8 = ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::AsimovSyntheticEvent *))(*(_QWORD *)a2 + 24LL))(a2) & 0x800000000000LL) == 0;
    v9 = v21;
    if ( !v8 )
    {
      v9 = v21 | 0x10;
      LODWORD(v21) = v21 | 0x10;
    }
    if ( *((_BYTE *)a2 + 45) )
    {
      v9 |= 0x40u;
      LODWORD(v21) = v9;
    }
    if ( *((_BYTE *)a2 + 44) )
    {
      v9 |= 4u;
      LODWORD(v21) = v9;
    }
    if ( (*((_BYTE *)a2 + 324) & 8) != 0 )
      LODWORD(v21) = v9 | 2;
    v10 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
    v11 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
    if ( v11 )
      std::_Throw_C_error(v11);
    std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
      (__int64 *)this + 72,
      (__int64)v17,
      (__int64)v20);
    v12 = v17[0];
    *(_QWORD *)(v17[0] + 72LL) += a3;
    *(_DWORD *)(v12 + 84) = 1;
    Microsoft::Diagnostics::SyntheticTriggerDef::GetName((__int64)a2 + 408, (__int64)v18);
    v13 = (const void **)Microsoft::Diagnostics::Utils::String::WStringToString(v23, v18);
    Microsoft::Diagnostics::ModeEstimator<std::string>::Input(v12 + 88, v13);
    std::string::_Tidy_deallocate((__int64)v23);
    v14 = *(_DWORD *)(v12 + 80);
    v15 = v14 + 1;
    if ( v14 + 1 < v14 )
      v15 = -1;
    *(_DWORD *)(v12 + 80) = v15;
    v16 = _Mtx_unlock(v10);
    if ( v16 )
      std::_Throw_C_error(v16);
    std::string::_Tidy_deallocate((__int64)v20);
  }
}
