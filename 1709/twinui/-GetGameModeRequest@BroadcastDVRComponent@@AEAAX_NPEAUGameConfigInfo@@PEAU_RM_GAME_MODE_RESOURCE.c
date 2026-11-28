/*
 * XREFs of ?GetGameModeRequest@BroadcastDVRComponent@@AEAAX_NPEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x1801CED18
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801CE3B8 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801D1060 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@CAX_NW4Re.c)
 *     ?__private_GetVariant@?$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@SA?AW4Variant_AutoGameModeProfile@@W4VariantReportingKind@2@_N@Z @ 0x1801D20AC (-__private_GetVariant@-$Feature@U__WilFeatureTraits_Feature_AutoGameModeProfile@@@wil@@SA-AW4Var.c)
 */

void __fastcall BroadcastDVRComponent::GetGameModeRequest(
        BroadcastDVRComponent *this,
        bool fExpandedResource,
        GameConfigInfo *pConfigInfo,
        _RM_GAME_MODE_RESOURCE_REQUEST *pGmRequest)
{
  unsigned int v8; // edi
  BOOL v9; // r14d
  unsigned int v10; // r15d
  HRESULT DWORD; // eax
  unsigned int v12; // ecx
  unsigned int AutoGMGpuProfile; // edi
  char v14; // r15
  unsigned __int64 AutoGMCpuProfile; // rax
  DWORD ActiveProcessorCount; // esi
  wil::ReportingKind v17; // edx
  bool v18; // cl
  unsigned __int64 v19; // r8
  bool v20; // dl
  wil::VariantReportingKind v21; // ecx
  char Variant; // al
  const BroadcastDVRComponent::GetGameModeRequest::__l35::CpuProfileMap *v23; // rdx
  unsigned int i; // r9d
  unsigned int v25; // r8d
  IIsGameManager *ptr; // rcx
  HRESULT v27; // eax
  unsigned __int64 v28; // rax
  unsigned int v29; // eax
  unsigned int AutoGMCpuAlloc; // eax
  unsigned int GpuGameMemoryBudgetPercentage; // ecx
  char v32; // dl
  unsigned int gpuDefaultProfile; // [rsp+40h] [rbp-20h] BYREF
  unsigned int processorCountDefault; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v35; // [rsp+48h] [rbp-18h]
  unsigned int v36; // [rsp+4Ch] [rbp-14h]
  unsigned int v37; // [rsp+50h] [rbp-10h]
  unsigned __int64 cpuDefaultMask; // [rsp+58h] [rbp-8h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]
  bool profileFound; // [rsp+A8h] [rbp+48h] BYREF
  bool shareWithSystem; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int dwValue; // [rsp+B8h] [rbp+58h] BYREF

  v8 = 50;
  v9 = !pConfigInfo->fIsAutoGMCpuShared;
  v10 = 30;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"GpuGameMemoryBudgetPercentage", &dwValue) >= 0 )
    v8 = dwValue;
  v36 = v8;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"GpuDwmMemoryBudgetPercentage", &dwValue) >= 0 )
    v10 = dwValue;
  v37 = v10;
  DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"GpuYieldPercentage", &dwValue);
  v12 = 2;
  if ( DWORD >= 0 )
    v12 = dwValue;
  v35 = v12;
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"DisallowSystemAllowedCpuSets", &dwValue) >= 0 )
    v9 = dwValue != 0;
  AutoGMGpuProfile = pConfigInfo->AutoGMGpuProfile;
  pGmRequest->ExplicitCpuSetMask = 0LL;
  pGmRequest->PriorityClass = 2;
  v14 = 1;
  if ( fExpandedResource )
  {
    pGmRequest->CpuSetFlags.AllFlags &= 0xFFFFFFF0;
    pGmRequest->CpuSetFlags.AllFlags |= 0x10u;
  }
  else
  {
    pGmRequest->CpuSetFlags.AllFlags = (16 * v9) | pGmRequest->CpuSetFlags.AllFlags & 0xFFFFFFE7 | (8 * !v9) & 0xFFFFFFEF | 7;
  }
  AutoGMCpuProfile = pConfigInfo->AutoGMCpuProfile;
  if ( AutoGMCpuProfile == -1LL )
  {
LABEL_24:
    pGmRequest->TotalProcessorCount = 0;
  }
  else if ( AutoGMCpuProfile || pConfigInfo->AutoGMCpuAlloc || pConfigInfo->fIsAutoGMCpuShared )
  {
    pGmRequest->ExplicitCpuSetMask = AutoGMCpuProfile;
    AutoGMCpuAlloc = pConfigInfo->AutoGMCpuAlloc;
    if ( AutoGMCpuAlloc )
    {
      if ( AutoGMCpuAlloc > pGmRequest->TotalProcessorCount )
        pGmRequest->CpuSetFlags.AllFlags |= 0x40u;
      pGmRequest->TotalProcessorCount = pConfigInfo->AutoGMCpuAlloc;
    }
  }
  else
  {
    ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
    wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::ReportUsageToService(v18, v17, v19);
    Variant = wil::Feature<__WilFeatureTraits_Feature_AutoGameModeProfile>::__private_GetVariant(v21, v20);
    v23 = c_cpuProfileMap;
    for ( i = 0; i < 0x23; ++i )
    {
      if ( v23->TargetVariant[0] == Variant )
      {
        v25 = v23->Profile.Type.Raw >> 28;
        if ( v25 != 12 && ((v23->Profile.Type.Raw >> 21) & 0x3F) == ActiveProcessorCount )
        {
          pGmRequest->ExplicitCpuSetMask = (unsigned __int16)v23->Profile.Type.Raw;
          if ( (*((_WORD *)&v23->Profile.Cpu.Data + 1) & 0x1F) != 0 )
          {
            if ( (*((_WORD *)&v23->Profile.Cpu.Data + 1) & 0x1Fu) > pGmRequest->TotalProcessorCount )
              pGmRequest->CpuSetFlags.AllFlags |= 0x40u;
            pGmRequest->TotalProcessorCount = *((_WORD *)&v23->Profile.Cpu.Data + 1) & 0x1F;
          }
          if ( ((v25 - 2) & 0xFFFFFFFB) == 0 )
            goto LABEL_44;
          goto LABEL_51;
        }
      }
      ++v23;
    }
    ptr = this->_spIsGameManager.ptr_;
    gpuDefaultProfile = 0;
    shareWithSystem = 1;
    cpuDefaultMask = 0LL;
    processorCountDefault = 0;
    profileFound = 0;
    v27 = ptr->GetDefaultGameModeProfile(
            ptr,
            &gpuDefaultProfile,
            &cpuDefaultMask,
            &processorCountDefault,
            &shareWithSystem,
            &profileFound);
    if ( v27 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x9A1u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v27);
      goto LABEL_23;
    }
    if ( profileFound )
    {
      v28 = cpuDefaultMask;
      if ( !AutoGMGpuProfile )
        AutoGMGpuProfile = gpuDefaultProfile;
      if ( cpuDefaultMask )
      {
        if ( cpuDefaultMask != -1LL )
        {
          pGmRequest->ExplicitCpuSetMask = cpuDefaultMask;
          goto LABEL_37;
        }
LABEL_38:
        pGmRequest->TotalProcessorCount = 0;
      }
      else
      {
LABEL_37:
        if ( v28 == -1LL )
          goto LABEL_38;
        v29 = processorCountDefault;
        if ( processorCountDefault )
        {
          if ( processorCountDefault > pGmRequest->TotalProcessorCount )
            pGmRequest->CpuSetFlags.AllFlags |= 0x40u;
          pGmRequest->TotalProcessorCount = v29;
        }
      }
      if ( !shareWithSystem )
        goto LABEL_51;
LABEL_44:
      pGmRequest->CpuSetFlags.AllFlags = pGmRequest->CpuSetFlags.AllFlags & 0xFFFFFFE7 | 8;
      goto LABEL_51;
    }
LABEL_23:
    if ( ActiveProcessorCount == 2 )
      goto LABEL_24;
    pGmRequest->CpuSetFlags.AllFlags = pGmRequest->CpuSetFlags.AllFlags & 0xFFFFFFE7 | 8;
    if ( ActiveProcessorCount == 4 )
      pGmRequest->TotalProcessorCount = 2;
  }
LABEL_51:
  if ( AutoGMGpuProfile )
  {
    pGmRequest->GpuYieldPercentage = HIBYTE(AutoGMGpuProfile);
    if ( HIBYTE(AutoGMGpuProfile) > 0xAu )
      pGmRequest->GpuYieldPercentage = 100 - HIBYTE(AutoGMGpuProfile);
    pGmRequest->GpuGameMemoryBudgetPercentage = BYTE2(AutoGMGpuProfile);
    pGmRequest->GpuDwmMemoryBudgetPercentage = BYTE1(AutoGMGpuProfile);
  }
  else
  {
    pGmRequest->GpuYieldPercentage = v35;
  }
  GpuGameMemoryBudgetPercentage = pGmRequest->GpuGameMemoryBudgetPercentage;
  if ( GpuGameMemoryBudgetPercentage || pGmRequest->GpuDwmMemoryBudgetPercentage )
  {
    v32 = 0;
    if ( GpuGameMemoryBudgetPercentage >= 0x64 )
      goto LABEL_62;
  }
  else
  {
    v32 = 1;
  }
  if ( pGmRequest->GpuDwmMemoryBudgetPercentage < 0x64 )
    v14 = 0;
LABEL_62:
  if ( v32 || v14 || GpuGameMemoryBudgetPercentage + pGmRequest->GpuDwmMemoryBudgetPercentage >= 0x64 )
  {
    pGmRequest->GpuGameMemoryBudgetPercentage = v36;
    pGmRequest->GpuDwmMemoryBudgetPercentage = v37;
  }
}
