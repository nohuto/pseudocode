/*
 * XREFs of ?CanShowCloudDomainJoin@DataModel@SystemSettings@@YA_NXZ @ 0x1801986CC
 * Callers:
 *     ?get_IsApplicable@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18019B570 (-get_IsApplicable@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?IsDomainOperationSupported@DataModel@SystemSettings@@YA_NXZ @ 0x18019ACF0 (-IsDomainOperationSupported@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ @ 0x18019AD2C (-IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ.c)
 *     ?IsMachineDomainJoined@DataModel@SystemSettings@@YA_NXZ @ 0x18019AD98 (-IsMachineDomainJoined@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x18019B2A8 (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int8 __fastcall SystemSettings::DataModel::CanShowCloudDomainJoin(SystemSettings::DataModel *this)
{
  SystemSettings::DataModel *v1; // rcx
  int *Value; // rbx
  unsigned __int8 v3; // di
  unsigned int v4; // ecx
  __int64 v5; // rcx
  SystemSettings::DataModel *v6; // rcx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v7; // rcx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v8; // rcx
  CloudDomainJoin::DataModel *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rsi
  DWORD v13; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v15; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  v3 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Au,
      &WPP_37332144b73a8822605053a14d27ab11_Traceguids,
      &asc_1803216F0[v5]);
  }
  if ( !SystemSettings::DataModel::IsDomainOperationSupported(v1)
    || SystemSettings::DataModel::IsMachineDomainJoined(v6)
    || (SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v7), HIBYTE(word_1803A48B8))
    || (SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v8), (_BYTE)dword_1803A48BA)
    || CloudDomainJoin::DataModel::IsMachineCloudDomainJoined(v9) )
  {
    v3 = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_37332144b73a8822605053a14d27ab11_Traceguids,
      &asc_1803216F0[v11],
      v3);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return v3;
}
