/*
 * XREFs of ?CanShowCloudDomainJoin@DataModel@SystemSettings@@YA_NXZ @ 0x1801C9448
 * Callers:
 *     ?get_IsApplicable@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CB8D0 (-get_IsApplicable@CJoinCloudDomain@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ?IsDomainOperationSupported@DataModel@SystemSettings@@YA_NXZ @ 0x1801CB190 (-IsDomainOperationSupported@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ @ 0x1801CB1CC (-IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ.c)
 *     ?IsMachineDomainJoined@DataModel@SystemSettings@@YA_NXZ @ 0x1801CB238 (-IsMachineDomainJoined@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801CB55C (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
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
      &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
      &asc_1803B2CA0[v5]);
  }
  if ( !SystemSettings::DataModel::IsDomainOperationSupported(v1)
    || SystemSettings::DataModel::IsMachineDomainJoined(v6)
    || (SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v7), HIBYTE(word_180450738))
    || (SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v8), (_BYTE)dword_18045073A)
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
      &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
      &asc_1803B2CA0[v11],
      v3);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return v3;
}
