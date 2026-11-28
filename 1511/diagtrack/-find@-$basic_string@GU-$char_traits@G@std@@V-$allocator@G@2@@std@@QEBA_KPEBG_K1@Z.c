/*
 * XREFs of ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x1800423D0
 * Callers:
 *     _lambda_264257871a8ea56cef00ae761d9390de_::operator() @ 0x18000BF74 (_lambda_264257871a8ea56cef00ae761d9390de_--operator().c)
 *     ?LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000D15C (-LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z @ 0x18001A71C (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800267A4 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x18002E09C (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002FAF0 (-GetBuildString@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180030DA4 (-NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-.c)
 *     ?ParseSingleValue@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800335D4 (-ParseSingleValue@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_.c)
 *     ?ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800338B4 (-ParseSingleStructure@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEAV-$ba.c)
 *     ?Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x180033AB8 (-Parse@CSettingsJsonParser@Diagnostics@Microsoft@@AEAAJAEBVJsonIterator@@AEBV-$basic_string@GU-$.c)
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@23@00010W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x180039C7C (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180039C7C.c)
 *     ?IsUserAccount@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x18004100C (-IsUserAccount@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?PopulateScriptingPermissions@CAuthorizationInfo@Diagnostics@Microsoft@@CAXKAEAV123@@Z @ 0x18007F574 (-PopulateScriptingPermissions@CAuthorizationInfo@Diagnostics@Microsoft@@CAXKAEAV123@@Z.c)
 *     ?Substring@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@00@Z @ 0x180080FC0 (-Substring@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ?FindAndReplaceAllWCharInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@GAEBV45@@Z @ 0x180082F30 (-FindAndReplaceAllWCharInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_trai.c)
 *     ?ReplaceAll@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@1@Z @ 0x1800B811C (-ReplaceAll@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D3B64 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?DumpProcessInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x1800E37A8 (-DumpProcessInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@PEAU_SYSTEM_PR.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::find(char *a1, _WORD *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  char *v6; // r10
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r8
  _QWORD *v10; // rax
  char *v11; // rdi
  unsigned __int64 v12; // rax
  char *v13; // rdx
  unsigned __int64 v14; // rbx
  _WORD *v15; // rcx
  char *v16; // r11
  __int64 v18; // rcx

  v6 = a1;
  if ( !a4 && a3 <= *((_QWORD *)a1 + 2) )
    return a3;
  v7 = *((_QWORD *)a1 + 2);
  if ( a3 < v7 )
  {
    v8 = v7 - a3;
    if ( a4 <= v8 )
    {
      v9 = 1 - a4 + v8;
      if ( *((_QWORD *)a1 + 3) < 8uLL )
        v10 = a1;
      else
        v10 = *(_QWORD **)a1;
      v11 = (char *)v10 + 2 * a3;
      while ( 1 )
      {
        if ( v9 )
        {
          v12 = v9;
          v13 = v11;
          while ( *(_WORD *)v13 != *a2 )
          {
            v13 += 2;
            if ( !--v12 )
              goto LABEL_11;
          }
        }
        else
        {
LABEL_11:
          v13 = 0LL;
        }
        if ( !v13 )
          break;
        if ( !a4 )
        {
LABEL_17:
          if ( *((_QWORD *)v6 + 3) >= 8uLL )
            v6 = *(char **)v6;
          return (v13 - v6) >> 1;
        }
        v14 = a4;
        v15 = a2;
        v16 = v13;
        while ( *(_WORD *)v16 == *v15 )
        {
          v16 += 2;
          ++v15;
          if ( !--v14 )
            goto LABEL_17;
        }
        v18 = v13 - v11;
        v11 = v13 + 2;
        v9 += -1 - (v18 >> 1);
      }
    }
  }
  return -1LL;
}
