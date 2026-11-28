/*
 * XREFs of ?HandleNotification@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAXW4BackgroundCapability@23@@Z @ 0x18005A880
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?UpdatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18005F158 (-UpdatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CBatterySaverUsageAppDetails::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v2; // rcx
  int *Value; // rbx
  unsigned int v4; // ecx
  int updated; // r8d
  __int64 v6; // rax
  __int64 v7; // rdi
  USHORT v8; // dx
  TRACEHANDLE v9; // rcx
  unsigned int v10; // edx
  int v11; // [rsp+28h] [rbp-30h]
  DWORD v12; // [rsp+70h] [rbp+18h] BYREF
  int TlsValue; // [rsp+78h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x150u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 192);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x150u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v4],
        a1 - 192);
  }
  updated = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::UpdatePackageMaps(v2);
  if ( updated >= 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v10 = 5 * *Value;
      if ( v10 > 0x1E1 )
        v7 = 0LL;
      else
        v7 = 479LL - v10;
      v8 = 338;
      v9 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      goto LABEL_23;
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = (unsigned int)(5 * *Value);
    if ( (unsigned int)v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479 - v6;
    v8 = 337;
    v9 = *((_QWORD *)WPP_GLOBAL_Control + 2);
LABEL_23:
    v11 = updated;
    WPP_SF_sqd(v9, v8, &WPP_95e865135f627e6752d259c054a63079_Traceguids, &asc_180291010[v7], a1 - 192, v11, -2LL, Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
}
