/*
 * XREFs of ?HandleNotification@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800C2490
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ?AreChangesPending@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800BE87C (-AreChangesPending@CDisplayDataSingleton@@QEAA_NXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CDisplayPageActionHandler::HandleNotification(__int64 a1, int a2)
{
  int *Value; // rbx
  TRACEHANDLE *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rax
  int v8; // eax
  const WCHAR *v9; // rdx
  char v10; // al
  bool v11; // zf
  unsigned int v12; // edx
  DWORD v13; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+88h] [rbp+20h] BYREF

  DisplayDataSingletonBase::Lock(&g_DisplayDataSingleton, &v15);
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  v5 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 192);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
        &asc_180303B80[479LL - v6],
        a1 - 192);
    v5 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  }
  v7 = *(_QWORD *)(a1 - 128);
  if ( !v7 )
    goto LABEL_36;
  v8 = *(_DWORD *)(v7 + 16);
  if ( v8 <= 0 )
    goto LABEL_36;
  if ( v8 <= 2 )
  {
    if ( !byte_1803A1B78 )
      goto LABEL_36;
    v10 = *(_BYTE *)(a1 + 64);
    if ( a2 < 10 || a2 > 11 && a2 != 13 )
      goto LABEL_33;
    if ( (unsigned __int8)CDisplayDataSingleton::AreChangesPending((CDisplayDataSingleton *)v5) )
    {
      v11 = byte_1803A1BE2 == 0;
LABEL_30:
      if ( v11 )
      {
        v10 = 1;
        goto LABEL_33;
      }
    }
LABEL_32:
    v10 = 0;
    goto LABEL_33;
  }
  if ( v8 > 4 )
  {
    if ( v8 == 7 && !a2 )
    {
      v9 = (const WCHAR *)L"IsApplicable";
LABEL_35:
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), v9);
      v5 = (TRACEHANDLE *)WPP_GLOBAL_Control;
      goto LABEL_36;
    }
    goto LABEL_36;
  }
  if ( !byte_1803A1B78 )
    goto LABEL_36;
  v10 = *(_BYTE *)(a1 + 64);
  if ( a2 >= 10 && (a2 <= 11 || a2 == 14) )
  {
    if ( (unsigned __int8)CDisplayDataSingleton::AreChangesPending((CDisplayDataSingleton *)v5) )
    {
      v11 = (_BYTE)word_1803A1BE8 == 0;
      goto LABEL_30;
    }
    goto LABEL_32;
  }
LABEL_33:
  if ( *(_BYTE *)(a1 + 64) != v10 )
  {
    v9 = (const WCHAR *)&stru_18028EEF8;
    *(_BYTE *)(a1 + 64) = v10;
    goto LABEL_35;
  }
LABEL_36:
  if ( v5 != (TRACEHANDLE *)&WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      WPP_SF_sq(
        v5[2],
        0x1Fu,
        &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 192);
    else
      WPP_SF_sq(v5[2], 0x1Fu, &WPP_acd8d50497493b2409acc55f936416d0_Traceguids, &asc_180303B80[479LL - v12], a1 - 192);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
}
