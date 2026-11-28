/*
 * XREFs of ?GetProperty@CDisplayDialogLauncher@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BD5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060A50 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x18008373C (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDisplayDialogLauncher::GetProperty(
        SystemSettings::DataModel::CDisplayDialogLauncher *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  _RTL_CRITICAL_SECTION *Value; // rbx
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  const unsigned __int16 *v9; // r8
  char v10; // cl
  int Boolean; // eax
  const unsigned __int16 *v12; // r8
  BOOL v13; // eax
  unsigned int v14; // ecx
  int v15; // eax
  unsigned int v16; // edi
  unsigned int v17; // edx
  __int64 v18; // rsi
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  _RTL_CRITICAL_SECTION *v21[3]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int pvParam; // [rsp+90h] [rbp+40h] BYREF
  DWORD v23; // [rsp+98h] [rbp+48h] BYREF

  v21[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  DisplayDataSingletonBase::Lock(&g_DisplayDataSingleton, v21);
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)&TlsValue;
    TlsValue = 0;
    v23 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21[2] = Value;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * LODWORD(Value->DebugInfo);
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        &asc_180392130[479LL - v8],
        this);
  }
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803925B0, v7) )
  {
    v10 = byte_18044DA28 != 0 ? byte_18044DA88 : 0;
LABEL_12:
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v10, a3);
    goto LABEL_25;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803925A0, v9) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180392628, v12) )
    {
      Boolean = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
      goto LABEL_25;
    }
    if ( byte_18044DA28 )
      v15 = BYTE2(dword_18044DAC0);
    else
      v15 = 0;
    v10 = v15 != 0;
    goto LABEL_12;
  }
  pvParam = 15;
  v13 = SystemParametersInfoW(0x2016u, 0, &pvParam, 0);
  v14 = pvParam;
  if ( v13 )
  {
    if ( pvParam < 0xF )
      v14 = 15;
    pvParam = v14;
  }
  Boolean = SystemSettings::DataModel::PropValueHelper::CreateInt32(v14, a3);
LABEL_25:
  v16 = Boolean;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * LODWORD(Value->DebugInfo);
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
      &asc_180392130[v18],
      this,
      Boolean);
  }
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v21);
  return v16;
}
