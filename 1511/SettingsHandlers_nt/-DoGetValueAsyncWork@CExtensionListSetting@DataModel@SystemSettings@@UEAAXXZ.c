/*
 * XREFs of ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801AC810
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetInitResultWait@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ @ 0x18002B394 (-GetInitResultWait@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1801ACD60 (-SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFlags@DataModel@3@W4AppListType@23@@Z @ 0x18024DA74 (-EnumerateAppSettingItems@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAJW4AppFilterFl.c)
 */

void __fastcall SystemSettings::DataModel::CExtensionListSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CExtensionListSetting *this)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  unsigned int v4; // ecx
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // r8
  int InitResultWait; // r15d
  PVOID v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rsi
  int v12; // [rsp+28h] [rbp-30h]
  DWORD v13; // [rsp+68h] [rbp+10h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *p_TlsValue;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_80336a6535f238f548813bbca765315c_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_80336a6535f238f548813bbca765315c_Traceguids,
        &asc_180324130[479LL - v4],
        this);
  }
  v6 = RoInitialize(1LL);
  InitResultWait = v6;
  if ( v6 >= 0 )
  {
    CoIncrementMTAUsage((CO_MTA_USAGE_COOKIE *)this + 30);
    InitResultWait = SystemSettings::DataModel::CSingletonHelper<unsigned long>::GetInitResultWait((__int64)this + 248);
    if ( InitResultWait >= 0 )
    {
      SystemSettings::StorageSenseHandlers::CAppListHelper::SetContract(
        (SystemSettings::DataModel::CExtensionListSetting *)((char *)this + 248),
        *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 16LL));
      SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems((char *)this + 248, 2LL, 1LL);
    }
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *p_TlsValue;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v12 = InitResultWait;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_80336a6535f238f548813bbca765315c_Traceguids,
      &asc_180324130[v11],
      this,
      v12);
  }
  if ( v6 >= 0 )
    RoUninitialize(v9, v5, v7);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
}
