/*
 * XREFs of ?get_IsApplicable@CLeaveDomain@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CBC00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqdl @ 0x180064F74 (WPP_SF_sqdl.c)
 *     ?IsDomainOperationSupported@DataModel@SystemSettings@@YA_NXZ @ 0x1801CB190 (-IsDomainOperationSupported@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ @ 0x1801CB1CC (-IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ.c)
 *     ?IsMachineDomainJoined@DataModel@SystemSettings@@YA_NXZ @ 0x1801CB238 (-IsMachineDomainJoined@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801CB55C (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLeaveDomain::get_IsApplicable(
        SystemSettings::DataModel::CLeaveDomain *this,
        unsigned __int8 *a2)
{
  CloudDomainJoin::DataModel *v4; // rcx
  int *Value; // rbx
  unsigned int v6; // ecx
  SystemSettings::DataModel *v7; // rcx
  unsigned __int16 *v8; // rdx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v9; // rcx
  SystemSettings::DataModel *v10; // rcx
  unsigned __int16 *v11; // rdx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v12; // rcx
  unsigned int v13; // edx
  __int64 v14; // rsi
  DWORD v16; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v18; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x26u,
        &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
        &asc_1803B2CA0[479LL - v6],
        this);
  }
  *a2 = 1;
  if ( !CloudDomainJoin::DataModel::IsMachineCloudDomainJoined(v4) )
  {
    if ( !SystemSettings::DataModel::IsDomainOperationSupported(v7) )
      *a2 = 0;
    SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v9, v8);
    if ( (_BYTE)word_180450739 )
      *a2 = 0;
    if ( !SystemSettings::DataModel::IsMachineDomainJoined(v10) )
    {
      SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v12, v11);
      if ( !HIBYTE(word_180450739) )
        *a2 = 0;
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x27u,
      &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
      &asc_1803B2CA0[v14],
      this,
      0,
      *a2);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return 0LL;
}
