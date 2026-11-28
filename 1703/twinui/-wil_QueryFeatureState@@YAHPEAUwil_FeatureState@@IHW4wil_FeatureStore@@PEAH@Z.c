/*
 * XREFs of ?wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z @ 0x18003A510
 * Callers:
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z @ 0x18003A448 (-IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z.c)
 * Callees:
 *     ?wil_details_StagingConfig_AreAnyFeaturesConfigured@@YAHPEAUwil_details_StagingConfig@@@Z @ 0x18003A5F8 (-wil_details_StagingConfig_AreAnyFeaturesConfigured@@YAHPEAUwil_details_StagingConfig@@@Z.c)
 *     ?wil_details_StagingConfig_QueryFeatureState@@YAHPEAUwil_details_StagingConfig@@PEAUwil_FeatureState@@IH@Z @ 0x18003A640 (-wil_details_StagingConfig_QueryFeatureState@@YAHPEAUwil_details_StagingConfig@@PEAUwil_FeatureS.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x18003A6D4 (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?wil_HasFeatureTestState@@YAHIPEAW4wil_FeatureEnabledState@@@Z @ 0x1801A18E4 (-wil_HasFeatureTestState@@YAHIPEAW4wil_FeatureEnabledState@@@Z.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x1801A1914 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 */

__int64 __fastcall wil_QueryFeatureState(
        wil_FeatureState *state,
        unsigned int featureId,
        unsigned __int64 featureRequiresSessionChange,
        wil_FeatureStore store,
        int *areAnyFeaturesConfigured)
{
  wil_details_StagingConfig *v5; // rbp
  unsigned int FeatureState; // edi
  int v7; // r15d
  HANDLE ProcessHeap; // rax
  int HasTestState; // eax
  unsigned __int8 v13; // dl
  unsigned int v14; // r8d
  int v15; // [rsp+20h] [rbp-1A8h]
  wil_FeatureEnabledState testState; // [rsp+30h] [rbp-198h] BYREF
  wil_details_FeatureTestState test; // [rsp+38h] [rbp-190h] BYREF
  wil_details_StagingConfig config; // [rsp+60h] [rbp-168h] BYREF
  unsigned __int8 buffer[200]; // [rsp+C0h] [rbp-108h] BYREF

  v5 = (wil_details_StagingConfig *)g_wil_details_stagingConfigForUser;
  FeatureState = 0;
  v7 = featureRequiresSessionChange;
  if ( store == wil_FeatureStore_Machine )
    v5 = g_wil_details_stagingConfigForMachine;
  if ( v5 )
  {
    if ( areAnyFeaturesConfigured )
      *areAnyFeaturesConfigured = wil_details_StagingConfig_AreAnyFeaturesConfigured(v5);
    FeatureState = wil_details_StagingConfig_QueryFeatureState(v5, state, featureId, v7);
  }
  else
  {
    if ( areAnyFeaturesConfigured )
      *areAnyFeaturesConfigured = 0;
    if ( !g_wil_details_preventOnDemandStagingConfigReads
      && !wil_details_StagingConfig_Load(&config, store, featureRequiresSessionChange, buffer, v15) )
    {
      FeatureState = wil_details_StagingConfig_QueryFeatureState(&config, state, featureId, v7);
      if ( areAnyFeaturesConfigured )
        *areAnyFeaturesConfigured = wil_details_StagingConfig_AreAnyFeaturesConfigured(&config);
      if ( config.bufferOwned )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, config.buffer);
      }
    }
  }
  if ( g_wil_details_testStates )
  {
    if ( wil_HasFeatureTestState(featureId, &testState) )
    {
      if ( !FeatureState )
      {
        FeatureState = 1;
        *(_QWORD *)&state->enabledState = 0LL;
        *(_QWORD *)&state->payloadKind = 0LL;
        state->hasNotification = 0;
      }
      state->enabledState = testState;
    }
    HasTestState = wil_details_HasTestState(featureId, wil_details_FeatureTestStateKind_Variant, &test);
    v13 = HasTestState != 0 ? test.variant : 0;
    v14 = HasTestState != 0 ? test.payload : 0;
    if ( HasTestState )
    {
      if ( !FeatureState )
      {
        FeatureState = 1;
        *(_QWORD *)&state->enabledState = 0LL;
        *(_QWORD *)&state->payloadKind = 0LL;
        state->hasNotification = 0;
      }
      state->variant = v13;
      state->payload = v14;
    }
  }
  return FeatureState;
}
