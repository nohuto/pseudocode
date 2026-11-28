/*
 * XREFs of ?HandleNotification@CBackgroundAppsAppList@DataModel@SystemSettings@@UEAAXW4BackgroundCapability@23@@Z @ 0x1800491A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?UpdatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18004A1AC (-UpdatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?_RemoveAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x18004A8D4 (-_RemoveAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x18004AABC (-_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CBackgroundAppsAppList::HandleNotification(__int64 a1)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v4; // rcx
  int updated; // r8d
  _QWORD *v6; // r10
  __int64 v7; // rax
  __int64 v8; // rdi
  USHORT v9; // dx
  __int64 v10; // rax
  unsigned int v11; // edx
  int v12; // [rsp+28h] [rbp-40h]
  DWORD v13; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v15; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x75u,
        &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 200);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x75u,
        &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids,
        &asc_1802F8180[479LL - v3],
        a1 - 200);
  }
  updated = SystemSettings::DataModel::CBackgroundAppsAppList::_RemoveAppSetting((SystemSettings::DataModel::CBackgroundAppsAppList *)(a1 - 200));
  if ( updated >= 0 )
  {
    updated = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::UpdatePackageMaps(v4);
    if ( updated >= 0 )
    {
      if ( *(_BYTE *)(a1 + 32) )
      {
        *(_BYTE *)(a1 + 32) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (RTL_SRWLOCK *)(a1 - 200),
          (const WCHAR *)&stru_1802F83D8);
      }
      updated = SystemSettings::DataModel::CBackgroundAppsAppList::_UpdateAppSetting((SystemSettings::DataModel::CBackgroundAppsAppList *)(a1 - 200));
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v11 = 5 * *Value;
        if ( v11 > 0x1E1 )
          v8 = 0LL;
        else
          v8 = 479LL - v11;
        v9 = 120;
        goto LABEL_32;
      }
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v10 = (unsigned int)(5 * *Value);
        if ( (unsigned int)v10 > 0x1E1 )
          v8 = 0LL;
        else
          v8 = 479 - v10;
        v9 = 119;
        goto LABEL_32;
      }
    }
  }
  else
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v7 = (unsigned int)(5 * *Value);
      if ( (unsigned int)v7 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479 - v7;
      v9 = 118;
LABEL_32:
      v12 = updated;
      WPP_SF_sqd(v6[2], v9, &WPP_bf4cf9546f5899f92f00d698979811fc_Traceguids, &asc_1802F8180[v8], a1 - 200, v12, -2LL);
    }
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
}
