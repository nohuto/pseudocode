/*
 * XREFs of ?Invoke@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180076CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800742D4 (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180074450 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LaunchStoreAppAsync@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAG@Z @ 0x180077558 (-LaunchStoreAppAsync@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAG@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802C96FC (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CActivationBuyKey::Invoke(
        SystemSettings::DataModel::CActivationBuyKey *this,
        HWND a2)
{
  int *Value; // rbx
  unsigned int v4; // ecx
  enum _SL_GENUINE_STATE *Current; // rax
  int ActivationState; // eax
  enum _SL_GENUINE_STATE v7; // esi
  SystemSettings::DataModel::CActivationStateSingleton *v8; // rcx
  unsigned __int16 *v9; // rdx
  int v10; // eax
  unsigned int v11; // edx
  __int64 v12; // rdi
  int v14; // [rsp+28h] [rbp-40h]
  int TlsValue; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h]
  int *v17; // [rsp+40h] [rbp-28h]
  DWORD v18; // [rsp+80h] [rbp+18h] BYREF
  enum _SL_GENUINE_STATE v19; // [rsp+88h] [rbp+20h] BYREF

  v16 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        &WPP_1cd06cd90cb53e1ef9b3a0dc446fdb33_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        &WPP_1cd06cd90cb53e1ef9b3a0dc446fdb33_Traceguids,
        &asc_180388EB0[479LL - v4],
        this);
  }
  Current = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  ActivationState = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(Current, &v19);
  if ( ActivationState >= 0 )
  {
    v7 = v19;
  }
  else
  {
    CProviderUtils::LogError(ActivationState, 0x1C2Fu);
    v7 = SL_GEN_STATE_INVALID_LICENSE;
  }
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v9 = L"ms-windows-store://WindowsUpgrade?ocid=settings_activation_edition_upgrade";
    if ( v7 )
      v9 = L"ms-windows-store://GetGenuineWindows?ocid=settings_activation_get_genuine";
    v10 = SystemSettings::DataModel::CActivationStateSingleton::LaunchStoreAppAsync(v8, v9);
    if ( v10 < 0 )
      CProviderUtils::LogError(v10, 0x1C2Fu);
    WinSqmSetDWORD(0LL, 9406LL, 1LL);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = -2147467259;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      &WPP_1cd06cd90cb53e1ef9b3a0dc446fdb33_Traceguids,
      &asc_180388EB0[v12],
      this,
      v14);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return 2147500037LL;
}
