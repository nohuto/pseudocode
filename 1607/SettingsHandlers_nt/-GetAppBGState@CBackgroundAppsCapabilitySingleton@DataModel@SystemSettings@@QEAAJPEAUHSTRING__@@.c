/*
 * XREFs of ?GetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x180084098
 * Callers:
 *     ?GetValue@CBackgroundAppListItem@DataModel@SystemSettings@@MEAA_NXZ @ 0x180085630 (-GetValue@CBackgroundAppListItem@DataModel@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?GetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180084494 (-GetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetAppBGState(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this,
        HSTRING a2,
        int *a3)
{
  int *Value; // rbx
  unsigned int v6; // ecx
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v7; // rcx
  int InitResult; // esi
  _QWORD *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdi
  USHORT v12; // dx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  int TlsValue; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+38h] [rbp-40h]
  int *v19; // [rsp+40h] [rbp-38h]
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v20; // [rsp+80h] [rbp+8h] BYREF
  DWORD v21; // [rsp+98h] [rbp+20h] BYREF

  v20 = this;
  v18 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x35u,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x35u,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        &asc_18038C080[479LL - v6],
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
  }
  LODWORD(v20) = 2;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton);
  if ( InitResult >= 0 )
  {
    if ( a2 )
    {
      InitResult = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetBGState(
                     v7,
                     a2,
                     (enum SystemSettings::DataModel::BackgroundCapability *)&v20);
      if ( InitResult >= 0 )
      {
        *a3 = (_DWORD)v20 == 1;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
          goto LABEL_41;
        v15 = 5 * *Value;
        if ( v15 > 0x1E1 )
          v11 = 0LL;
        else
          v11 = 479LL - v15;
        v12 = 57;
        goto LABEL_40;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v14 = 5 * *Value;
        if ( v14 > 0x1E1 )
          v11 = 0LL;
        else
          v11 = 479LL - v14;
        v12 = 56;
        goto LABEL_40;
      }
    }
    else
    {
      InitResult = -2147467259;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v13 = 5 * *Value;
        if ( v13 > 0x1E1 )
          v11 = 0LL;
        else
          v11 = 479LL - v13;
        v12 = 55;
        goto LABEL_40;
      }
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v10 = 5 * *Value;
      if ( v10 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479LL - v10;
      v12 = 54;
LABEL_40:
      WPP_SF_sqd(
        v9[2],
        v12,
        &WPP_5cbc43af090c30d61a7d71997ca2fe0c_Traceguids,
        &asc_18038C080[v11],
        &SystemSettings::DataModel::g_CBackgroundAppsCapabilitySingleton,
        InitResult);
    }
  }
LABEL_41:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return (unsigned int)InitResult;
}
