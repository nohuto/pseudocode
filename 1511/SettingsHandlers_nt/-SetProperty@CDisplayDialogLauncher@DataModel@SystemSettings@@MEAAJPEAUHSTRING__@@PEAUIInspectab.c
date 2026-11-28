/*
 * XREFs of ?SetProperty@CDisplayDialogLauncher@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C6810
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?RevertSettings@CDisplayDataSingleton@@QEAAXXZ @ 0x1800C5AA0 (-RevertSettings@CDisplayDataSingleton@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDisplayDialogLauncher::SetProperty(
        SystemSettings::DataModel::CDisplayDialogLauncher *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int *Value; // rbx
  const unsigned __int16 *v6; // r8
  unsigned int v7; // ecx
  unsigned int v8; // esi
  CDisplayDataSingleton *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdi
  unsigned int v13; // [rsp+28h] [rbp-40h]
  int TlsValue; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h]
  int *v16; // [rsp+40h] [rbp-28h]
  DWORD v17; // [rsp+88h] [rbp+20h] BYREF

  v15 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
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
        0x22u,
        &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
        &asc_180303B80[479LL - v7],
        this);
  }
  v8 = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCB48, v6) )
  {
    CDisplayDataSingleton::RevertSettings(v9);
    v8 = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x23u,
      &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
      &asc_180303B80[v11],
      this,
      v13);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return v8;
}
