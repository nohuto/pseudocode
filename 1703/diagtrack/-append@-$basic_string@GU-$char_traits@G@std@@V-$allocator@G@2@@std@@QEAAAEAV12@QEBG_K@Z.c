/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180046F4C
 * Callers:
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008538 (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?AddRequestHeader@CAsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@1@Z @ 0x18001BF34 (-AddRequestHeader@CAsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@GU-$char_traits.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x18001EA98 (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 *     ?RecordIdentifyingEventHeaderProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@@Z @ 0x180026070 (-RecordIdentifyingEventHeaderProperties@CETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_R.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180032B5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032B5C.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18003A7F0 (-UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003FF30 (-GetXuidForUserContext@CUserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@GU-$char_tr.c)
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180041A00 (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x18004694C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180051870 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInforma.c)
 *     ?CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@1PEAVCWideStringStream@34@_N@Z @ 0x18005D044 (-CopyFiles@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x18007BC8C (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$b.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18007D8F8 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAEK@Z @ 0x1800E4EB0 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$cha.c)
 *     ?ConvertScenariosToXml@CSettingsDownloader@Diagnostics@Microsoft@@CAJPEBGPEAXK@Z @ 0x1800EE914 (-ConvertScenariosToXml@CSettingsDownloader@Diagnostics@Microsoft@@CAJPEBGPEAXK@Z.c)
 *     ?CreateForwarderAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x18010AEAC (-CreateForwarderAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18010B22C (-CreateTopLevelAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?DeleteAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18010B730 (-DeleteAutoLoggerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?DeleteExpiredScenarios@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18011CBB4 (-DeleteExpiredScenarios@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NA.c)
 *     ?CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18012FF84 (-CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScen.c)
 *     ?GetAttributeFromCurrentElementImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x18016E8F8 (-GetAttributeFromCurrentElementImpl@CXMLFacade@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU.c)
 *     ?GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016EB8C (-GetCurrentElementName@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180046370 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180047020 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     memcpy_0 @ 0x180088E58 (memcpy_0.c)
 */

char *__fastcall std::wstring::append(char *Src, char *a2, unsigned __int64 a3)
{
  char *v5; // rbx
  __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  char *v8; // rcx
  bool v9; // cf
  char *v10; // rax
  char *v12; // rax

  v5 = Src;
  if ( *((_QWORD *)Src + 3) >= 8uLL )
    Src = *(char **)Src;
  if ( Src <= a2 && a2 < &Src[2 * *((_QWORD *)v5 + 2)] )
    return (char *)std::wstring::append(v5);
  if ( ~*((_QWORD *)v5 + 2) <= a3 )
    std::_Xlength_error("string too long");
  v6 = *((_QWORD *)v5 + 2);
  v7 = v6 + a3;
  if ( a3 )
  {
    if ( v7 )
    {
      if ( *((_QWORD *)v5 + 3) < v7 )
        std::wstring::_Copy((const void **)v5, v6 + a3);
      if ( *((_QWORD *)v5 + 3) < 8uLL )
        v8 = v5;
      else
        v8 = *(char **)v5;
      memcpy_0(&v8[2 * *((_QWORD *)v5 + 2)], a2, 2 * a3);
      v9 = *((_QWORD *)v5 + 3) < 8uLL;
      *((_QWORD *)v5 + 2) = v7;
      if ( v9 )
        v10 = v5;
      else
        v10 = *(char **)v5;
      *(_WORD *)&v10[2 * v7] = 0;
    }
    else
    {
      *((_QWORD *)v5 + 2) = 0LL;
      if ( *((_QWORD *)v5 + 3) < 8uLL )
        v12 = v5;
      else
        v12 = *(char **)v5;
      *(_WORD *)v12 = 0;
    }
  }
  return v5;
}
