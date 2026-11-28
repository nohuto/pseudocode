/*
 * XREFs of ?GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18005FF18
 * Callers:
 *     ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060D30 (-GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180061CB0 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180063D70 (-_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180050ED4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x1800646D8 (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180064B7C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     WPP_SF_sqdS @ 0x180064E8C (WPP_SF_sqdS.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::GetActiveHCTheme(
        SystemSettings::DataModel::CHighContrastHelper *this,
        HSTRING *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v5; // ecx
  int SureHCThemesLoaded; // edi
  PCWSTR StringRawBuffer; // rax
  SystemSettings::DataModel::CHighContrastHelper *v9; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  RTL_SRWLOCK *v11; // [rsp+80h] [rbp+18h] BYREF

  v9 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v9) = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    LODWORD(v9) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x21u,
        &WPP_27ddc4f04a11302b466da77f0b7ec054_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &qword_18044C520);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x21u,
        &WPP_27ddc4f04a11302b466da77f0b7ec054_Traceguids,
        &asc_180387E10[479LL - v5],
        &qword_18044C520);
  }
  *a2 = 0LL;
  SureHCThemesLoaded = SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
                         (SystemSettings::DataModel::CHighContrastHelper *)&qword_18044C520,
                         0LL);
  if ( SureHCThemesLoaded >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&stru_18044C640, &v11);
    if ( (_QWORD)xmmword_18044C5F0 )
      SureHCThemesLoaded = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)(xmmword_18044C5F0 + 8) + 48LL))(
                             *(_QWORD *)(xmmword_18044C5F0 + 8),
                             a2);
    else
      SureHCThemesLoaded = -2147483638;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v11);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v11);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*a2, 0LL);
    WPP_SF_sqdS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (char)&qword_18044C520,
      SureHCThemesLoaded,
      (__int64)StringRawBuffer);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v9);
  return (unsigned int)SureHCThemesLoaded;
}
