/*
 * XREFs of ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002D8B0
 * Callers:
 *     ?NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001B8BC (-NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-.c)
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x18001FBD4 (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180034648 (-LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 *     _lambda_8062cadd272e168e1dbcfa5c535a02f1_::operator() @ 0x18009F27C (_lambda_8062cadd272e168e1dbcfa5c535a02f1_--operator().c)
 *     ?FormatFlatFile@CWERLoggerBase@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800A94C4 (-FormatFlatFile@CWERLoggerBase@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ?CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800DBA94 (-CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenario.c)
 *     ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800FAD20 (-SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     _lambda_12a84122488497ff66b877f46f6a4688_::operator() @ 0x1801182F8 (_lambda_12a84122488497ff66b877f46f6a4688_--operator().c)
 *     ?GetPathlessProcessName@CGetMemoryInfoAction@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_SYSTEM_PROCESS_INFORMATION@@@Z @ 0x1801219B4 (-GetPathlessProcessName@CGetMemoryInfoAction@Diagnostics@Microsoft@@CA-AV-$basic_string@GU-$char.c)
 *     ?Execute@CGetFileInfoAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18013DF50 (-Execute@CGetFileInfoAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 */

unsigned __int64 __fastcall std::wstring::rfind(char *a1, _WORD *a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5; // r10
  char *v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // rax
  __int16 v10; // si
  char *i; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rbx
  _WORD *v15; // rcx
  char *v16; // r11

  result = *((_QWORD *)a1 + 2);
  v5 = a4;
  v7 = a1;
  if ( !a4 )
    return result;
  v8 = -1LL;
  if ( v5 > result )
    return v8;
  v9 = result - v5;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  v10 = *a2;
  for ( i = &a1[2 * v9]; ; i = (char *)(v13 - 2) )
  {
    if ( *(_WORD *)i != v10 )
      goto LABEL_7;
    v14 = v5;
    v15 = a2;
    v16 = i;
    if ( !v5 )
      break;
    while ( *(_WORD *)v16 == *v15 )
    {
      v16 += 2;
      ++v15;
      if ( !--v14 )
        goto LABEL_12;
    }
LABEL_7:
    v12 = std::wstring::c_str(v7);
    if ( v13 == v12 )
      return v8;
  }
LABEL_12:
  if ( *((_QWORD *)v7 + 3) >= 8uLL )
    v7 = *(char **)v7;
  return (i - v7) >> 1;
}
