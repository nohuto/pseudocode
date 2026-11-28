/*
 * XREFs of ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001B688
 * Callers:
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180019CCC (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180019DB8 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x1802C89FC (-ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180015A2C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_RadialControllerPerApplicati.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18001AB5C (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x18001AF84 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18001B800 (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     _lambda_d34f1b016cab73b1217b61f91ca733bc_::operator() @ 0x18001ED14 (_lambda_d34f1b016cab73b1217b61f91ca733bc_--operator().c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18004B990 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800BCF2C (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180127670 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::_GetGlobalToolsForApp(
        AppCustomizedMenuMap *this,
        wchar_t *appId,
        int *defaultActionId,
        std::vector<InputDialMenuItem> *globalItems)
{
  HRESULT v5; // eax
  int v6; // ebx
  int GlobalToolsFromSettingsWithDefault; // eax
  AppCustomizedMenuMap *v8; // rcx
  HRESULT v10; // r9d
  unsigned int v11; // edx
  unsigned __int64 v12; // [rsp+30h] [rbp-61h]
  __int16 v13; // [rsp+3Ch] [rbp-55h]
  std::vector<enum InputDialCommon::InputDialMenuGlobalTool> actions; // [rsp+40h] [rbp-51h] BYREF
  __int64 v15; // [rsp+58h] [rbp-39h]
  wil::ThreadErrorContext context; // [rsp+60h] [rbp-31h] BYREF
  wchar_t **v17; // [rsp+70h] [rbp-21h]
  AppCustomizedMenuMap *v18; // [rsp+78h] [rbp-19h]
  std::vector<InputDialMenuItem> **p_globalTools; // [rsp+80h] [rbp-11h]
  int **v20; // [rsp+88h] [rbp-9h]
  wil::DiagnosticsInfo diagnostics; // [rsp+90h] [rbp-1h] BYREF
  __int64 v22; // [rsp+B0h] [rbp+1Fh]
  void *retaddr; // [rsp+F0h] [rbp+5Fh]
  FEATURE_LOGGED_TRAITS traits; // [rsp+F8h] [rbp+67h] BYREF
  wchar_t *v25; // [rsp+100h] [rbp+6Fh] BYREF
  int *v26; // [rsp+108h] [rbp+77h] BYREF
  std::vector<InputDialMenuItem> *globalTools; // [rsp+110h] [rbp+7Fh] BYREF

  globalTools = globalItems;
  v26 = defaultActionId;
  v25 = appId;
  v22 = -2LL;
  *(_OWORD *)&actions._Mylast = 0LL;
  v15 = 0LL;
  v17 = &v25;
  v18 = this;
  p_globalTools = &globalTools;
  v20 = &v26;
  diagnostics.returnAddress = retaddr;
  diagnostics.file = "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp";
  diagnostics.name = 0LL;
  diagnostics.line = 683;
  if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools>::GetCachedFeatureEnabledState((bool)this);
  LOBYTE(v13) = 3;
  *(_DWORD *)&traits.version = 0;
  *(_WORD *)&traits.stage = v13;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_RadialControllerPerApplicationCustomTools>::GetFeaturePropertyCache'::`2'::data,
    0x7AD3AEu,
    &traits,
    1,
    wil_ReportingKind_DeviceUsage,
    v12);
  wil::ThreadErrorContext::ThreadErrorContext(&context);
  v5 = lambda_d34f1b016cab73b1217b61f91ca733bc_::operator()();
  v6 = v5;
  if ( v5 < 0 )
    wil::details::ReportFeatureError(v5, &context, 0x7AD3AEu, &diagnostics);
  if ( context.m_data )
    context.m_data->latestSubscribedFailureSequenceId = context.m_sequenceIdLast;
  if ( v6 < 0 )
  {
    v10 = v6;
    v11 = 683;
  }
  else
  {
    GlobalToolsFromSettingsWithDefault = AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault(
                                           this,
                                           v25,
                                           v26,
                                           (std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)&actions._Mylast);
    v6 = GlobalToolsFromSettingsWithDefault;
    if ( GlobalToolsFromSettingsWithDefault < 0 )
    {
      v11 = 685;
    }
    else
    {
      GlobalToolsFromSettingsWithDefault = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(
                                             this,
                                             (std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)&actions._Mylast);
      v6 = GlobalToolsFromSettingsWithDefault;
      if ( GlobalToolsFromSettingsWithDefault < 0 )
      {
        v11 = 686;
      }
      else
      {
        GlobalToolsFromSettingsWithDefault = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(
                                               v8,
                                               (const std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)&actions._Mylast,
                                               globalTools);
        v6 = GlobalToolsFromSettingsWithDefault;
        if ( GlobalToolsFromSettingsWithDefault >= 0 )
        {
          v6 = 0;
          goto LABEL_12;
        }
        v11 = 687;
      }
    }
    v10 = GlobalToolsFromSettingsWithDefault;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v11,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    v10);
LABEL_12:
  if ( actions._Mylast )
  {
    operator delete(actions._Mylast);
    *(_OWORD *)&actions._Mylast = 0LL;
    v15 = 0LL;
  }
  return (unsigned int)v6;
}
