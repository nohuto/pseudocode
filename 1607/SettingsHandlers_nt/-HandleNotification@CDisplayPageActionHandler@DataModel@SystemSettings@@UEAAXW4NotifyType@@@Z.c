/*
 * XREFs of ?HandleNotification@CDisplayPageActionHandler@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800BEDF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CDisplayPageActionHandler::HandleNotification(__int64 a1, int a2)
{
  int *Value; // rbx
  PVOID *v5; // r10
  unsigned int v6; // ecx
  __int64 v7; // rax
  int v8; // eax
  const WCHAR *v9; // rdx
  char v10; // dl
  char v11; // al
  unsigned int v12; // ecx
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
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 208);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        &asc_180392130[479LL - v6],
        a1 - 208);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v7 = *(_QWORD *)(a1 - 128);
  if ( !v7 )
    goto LABEL_35;
  v8 = *(_DWORD *)(v7 + 16);
  if ( v8 <= 0 )
    goto LABEL_35;
  if ( v8 <= 2 )
  {
    if ( !byte_18044DA28 )
      goto LABEL_35;
    v11 = *(_BYTE *)(a1 + 64);
    if ( a2 >= 10 && (a2 <= 11 || a2 == 13) )
      v11 = BYTE5(qword_18044DA8C) && !BYTE6(qword_18044DA8C);
    if ( *(_BYTE *)(a1 + 64) == v11 )
      goto LABEL_35;
    *(_BYTE *)(a1 + 64) = v11;
LABEL_33:
    v9 = (const WCHAR *)&stru_180344A18;
    goto LABEL_34;
  }
  if ( v8 <= 4 )
  {
    if ( !byte_18044DA28 )
      goto LABEL_35;
    v10 = *(_BYTE *)(a1 + 64);
    if ( (unsigned int)(a2 - 10) <= 1 )
      v10 = BYTE5(qword_18044DA8C);
    if ( *(_BYTE *)(a1 + 64) == v10 )
      goto LABEL_35;
    *(_BYTE *)(a1 + 64) = v10;
    goto LABEL_33;
  }
  if ( v8 == 7 && !a2 )
  {
    v9 = (const WCHAR *)L"IsApplicable";
LABEL_34:
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 208), v9);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_35:
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v5[2],
        0xDu,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 208);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v5[2],
        0xDu,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        &asc_180392130[479LL - v12],
        a1 - 208);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
}
