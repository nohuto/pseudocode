/*
 * XREFs of ?GetRasEntryProperties@@YAKPEBG0PEAPEAUtagRASENTRYW@@@Z @ 0x1800A24C4
 * Callers:
 *     ?GetSettingsCollection@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180066FD0 (-GetSettingsCollection@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?HandleNotification@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUVPNSettingNotificationItem@@@Z @ 0x180067260 (-HandleNotification@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUVPNSettin.c)
 *     ?_RefreshList@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180068FDC (-_RefreshList@CConnectionVPNCollectionSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_Init@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBG0_N@Z @ 0x1800AB23C (-_Init@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@AEAAJPEBG0_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetRasEntryProperties(LPCWSTR a1, LPCWSTR a2, struct tagRASENTRYW **a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  DWORD EntryPropertiesW; // eax
  DWORD v10; // edi
  struct tagRASENTRYW *v11; // rax
  struct tagRASENTRYW *v12; // rsi
  unsigned int v13; // edx
  __int64 v14; // r14
  __int64 v16; // [rsp+20h] [rbp-58h]
  int TlsValue; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+38h] [rbp-40h]
  int *v19; // [rsp+40h] [rbp-38h]
  DWORD v20; // [rsp+90h] [rbp+18h] BYREF
  DWORD v21; // [rsp+98h] [rbp+20h] BYREF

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
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x14u,
      &WPP_9c5f5d24bde137a353343ad3e78a4791_Traceguids,
      &asc_180300C00[v8]);
  }
  *a3 = 0LL;
  v20 = 0;
  EntryPropertiesW = RasGetEntryPropertiesW(a1, a2, 0LL, &v20, 0LL, 0LL);
  v10 = EntryPropertiesW;
  if ( EntryPropertiesW == 603 || EntryPropertiesW == 8 )
  {
    v11 = (struct tagRASENTRYW *)CoTaskMemAlloc(v20);
    v12 = v11;
    if ( v11 )
    {
      *(_DWORD *)v11 = 5680;
      v10 = RasGetEntryPropertiesW(a1, a2, v11, &v20, 0LL, 0LL);
      if ( v10 )
        CoTaskMemFree(v12);
      else
        *a3 = v12;
    }
    else
    {
      v10 = 8;
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    LODWORD(v16) = v10;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_9c5f5d24bde137a353343ad3e78a4791_Traceguids,
      &asc_180300C00[v14],
      v16);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return v10;
}
