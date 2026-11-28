/*
 * XREFs of ?GetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C0EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800091E0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021430 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180046EA4 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?CreateRect@PropValueHelper@DataModel@SystemSettings@@SAJURect@Foundation@Windows@@PEAPEAUIInspectable@@@Z @ 0x1800BFA18 (-CreateRect@PropValueHelper@DataModel@SystemSettings@@SAJURect@Foundation@Windows@@PEAPEAUIInspe.c)
 *     ?GetEnabledViewCount@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BFFE0 (-GetEnabledViewCount@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_GetRect@CDisplayMonitor@DataModel@SystemSettings@@AEAAXPEAURect@Foundation@Windows@@@Z @ 0x1800C9EB4 (-_GetRect@CDisplayMonitor@DataModel@SystemSettings@@AEAAXPEAURect@Foundation@Windows@@@Z.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DA1E4 (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_GetDisplayNumberText@DataModel@SystemSettings@@YAJPEAUIDisplayData@@HPEAG_K@Z @ 0x1800DBAAC (-_GetDisplayNumberText@DataModel@SystemSettings@@YAJPEAUIDisplayData@@HPEAG_K@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayMonitor::GetValue(
        SystemSettings::DataModel::CDisplayMonitor *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rdi
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rbx
  const wchar_t *StringRawBuffer; // rax
  int DisplayNumberText; // ebx
  const unsigned __int16 *v12; // r8
  int Int32; // eax
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  bool IsViewActive; // al
  char v17; // cl
  const unsigned __int16 *v18; // r8
  int EnabledViewCount; // eax
  unsigned int v20; // edx
  __int64 v21; // r12
  unsigned __int64 v23; // [rsp+20h] [rbp-49h]
  __int64 v24; // [rsp+28h] [rbp-41h]
  __int64 v25; // [rsp+30h] [rbp-39h] BYREF
  int TlsValue; // [rsp+38h] [rbp-31h] BYREF
  _RTL_CRITICAL_SECTION *v27; // [rsp+40h] [rbp-29h] BYREF
  HSTRING v28[5]; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int16 v29[8]; // [rsp+70h] [rbp+7h] BYREF

  DisplayDataSingletonBase::Lock(&g_DisplayDataSingleton, &v27);
  LODWORD(v25) = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    LODWORD(v25) = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
      &asc_180303B80[v9],
      (_BYTE)this - 32,
      StringRawBuffer);
  }
  *a3 = 0LL;
  DisplayNumberText = -2147024809;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302C68, v7) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302CB8, v12) )
    {
      Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(*((_DWORD *)this + 52), a3);
      goto LABEL_30;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302CA0, v14) )
    {
      if ( byte_1803A1B78 )
        IsViewActive = CDisplayData::_IsViewActive(qword_1803A1BC8, *((_DWORD *)this + 52), 0);
      else
        IsViewActive = 0;
      v17 = IsViewActive;
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302CD8, v15) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302CC8, v18) )
        {
          SystemSettings::DataModel::CDisplayMonitor::_GetRect(
            (SystemSettings::DataModel::CDisplayMonitor *)((char *)this - 32),
            (struct Windows::Foundation::Rect *)v29);
          Int32 = SystemSettings::DataModel::PropValueHelper::CreateRect((__int128 *)v29, a3);
          goto LABEL_30;
        }
        goto LABEL_31;
      }
      if ( byte_1803A1B78 )
        EnabledViewCount = CDisplayDataSingleton::GetEnabledViewCount((CDisplayDataSingleton *)&g_DisplayDataSingleton);
      else
        EnabledViewCount = 0;
      v17 = *((_DWORD *)this + 52) >= EnabledViewCount;
    }
    Int32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v17, a3);
    goto LABEL_30;
  }
  v29[0] = 0;
  *(_QWORD *)&v29[1] = 0LL;
  v29[5] = 0;
  if ( byte_1803A1B78 )
    DisplayNumberText = SystemSettings::DataModel::_GetDisplayNumberText(
                          qword_1803A1BC8,
                          (struct IDisplayData *)*((unsigned int *)this + 52),
                          (int)v29,
                          (unsigned __int16 *)6,
                          v23);
  else
    DisplayNumberText = 0;
  if ( DisplayNumberText >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v28,
      (const WCHAR *)v29);
    Int32 = SystemSettings::DataModel::PropValueHelper::CreateString(v28[0], a3);
LABEL_30:
    DisplayNumberText = Int32;
  }
LABEL_31:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v20 = 5 * *Value;
    if ( v20 > 0x1E1 )
      v21 = 0LL;
    else
      v21 = 479LL - v20;
    LODWORD(v24) = DisplayNumberText;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
      &asc_180303B80[v21],
      (char *)this - 32,
      v24,
      v25);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v25);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v27);
  return (unsigned int)DisplayNumberText;
}
