/*
 * XREFs of ?GetValue@CDisplayPageStatusHandler@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C14E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?ArePathsChanged@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BE8A0 (-ArePathsChanged@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?HasStereoProblems@CDisplayDataSingleton@@QEAAHXZ @ 0x1800C2B88 (-HasStereoProblems@CDisplayDataSingleton@@QEAAHXZ.c)
 *     ?IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ @ 0x1800C3BC0 (-IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x180207384 (-IsSessionRemoteable@@YAH_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayPageStatusHandler::GetValue(
        SystemSettings::DataModel::CDisplayPageStatusHandler *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rax
  const unsigned __int16 *v7; // r8
  int *p_TlsValue; // rsi
  unsigned int v9; // ecx
  unsigned int Boolean; // edi
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  CDisplayDataSingleton *v15; // rcx
  int HasStereoProblems; // eax
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  bool v20; // cl
  unsigned int v21; // edx
  __int64 v22; // r14
  unsigned int v24; // [rsp+28h] [rbp-30h]
  DWORD v25; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v27; // [rsp+78h] [rbp+20h] BYREF

  DisplayDataSingletonBase::Lock(&g_DisplayDataSingleton, &v27);
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v25 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v25 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Au,
        &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Au,
        &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
        &asc_180303B80[479LL - v9],
        this);
  }
  *a3 = 0LL;
  Boolean = -2147024809;
  v11 = *(_DWORD *)(*((_QWORD *)this + 8) + 16LL);
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 == 1 && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180303578, v7) )
          {
            if ( byte_1803A1B78 )
            {
              HasStereoProblems = CDisplayDataSingleton::HasStereoProblems(v15);
LABEL_38:
              Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(HasStereoProblems != 0, a3);
              goto LABEL_39;
            }
            goto LABEL_37;
          }
        }
        else
        {
          if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180303528, v7) )
          {
            if ( byte_1803A1B78 )
            {
              HasStereoProblems = CDisplayDataSingleton::ArePathsChanged((CDisplayDataSingleton *)&g_DisplayDataSingleton);
              goto LABEL_38;
            }
LABEL_37:
            HasStereoProblems = 0;
            goto LABEL_38;
          }
          if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180303508, v17) )
          {
            if ( byte_1803A1B78 )
            {
              HasStereoProblems = (*(__int64 (__fastcall **)(struct CDisplayData *))(*(_QWORD *)qword_1803A1BC8 + 288LL))(qword_1803A1BC8);
              goto LABEL_38;
            }
            goto LABEL_37;
          }
        }
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803034B0, v7) )
      {
        if ( byte_1803A1B78 )
        {
          HasStereoProblems = HIBYTE(dword_1803A1C18);
          goto LABEL_38;
        }
        goto LABEL_37;
      }
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180303458, v7) )
      {
        if ( byte_1803A1B78 )
        {
          HasStereoProblems = BYTE1(dword_1803A1C18);
          goto LABEL_38;
        }
        goto LABEL_37;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803034D8, v18) )
      {
        if ( byte_1803A1B78 )
        {
          HasStereoProblems = (unsigned __int8)dword_1803A1C18;
          goto LABEL_38;
        }
        goto LABEL_37;
      }
    }
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803033B8, v7) )
    {
      if ( byte_1803A1B78 )
      {
        HasStereoProblems = CDisplayDataSingleton::IsDisabledByGroupPolicy((CDisplayDataSingleton *)&g_DisplayDataSingleton);
        goto LABEL_38;
      }
      goto LABEL_37;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180303488, v19) )
    {
      if ( byte_1803A1B78 )
      {
        HasStereoProblems = IsSessionRemoteable(v20);
        goto LABEL_38;
      }
      goto LABEL_37;
    }
  }
LABEL_39:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v21 = 5 * *p_TlsValue;
    if ( v21 > 0x1E1 )
      v22 = 0LL;
    else
      v22 = 479LL - v21;
    v24 = Boolean;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Bu,
      &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
      &asc_180303B80[v22],
      this,
      v24);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v27);
  return Boolean;
}
