/*
 * XREFs of ?GetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAA_NXZ @ 0x1800E7510
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?IsSoftLandingAllowed@@YA_NXZ @ 0x1800E77BC (-IsSoftLandingAllowed@@YA_NXZ.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800E7824 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z @ 0x1800E78DC (-RegGetContentDeliveryManagerDWORDWithDefault@@YAKPEBGK@Z.c)
 */

unsigned __int8 __fastcall SystemSettings::NotificationsDataModel::SoftLandingToggle::GetValue(
        SystemSettings::NotificationsDataModel::SoftLandingToggle *this)
{
  int *Value; // rax
  unsigned int v3; // edx
  const unsigned __int16 *v4; // rcx
  int *p_TlsValue; // rdi
  unsigned __int8 v6; // bl
  PVOID *v7; // r10
  unsigned int v8; // ecx
  char v9; // al
  unsigned int ContentDeliveryManagerDWORDWithDefault; // eax
  int v11; // eax
  unsigned int v12; // ecx
  __int64 v13; // rsi
  DWORD v15; // [rsp+68h] [rbp+10h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v6 = 1;
  ++*p_TlsValue;
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_8ad2258c693ef287b4ac40c17e118432_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_8ad2258c693ef287b4ac40c17e118432_Traceguids,
        &asc_180306690[479LL - v8],
        this);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( (`IsSoftLandingEnabled'::`2'::`local static guard' & 1) != 0 )
  {
    v9 = `IsSoftLandingEnabled'::`2'::isSupported;
  }
  else
  {
    `IsSoftLandingEnabled'::`2'::`local static guard' |= 1u;
    if ( IsSoftLandingSupported() && IsSoftLandingAllowed() )
    {
      `IsSoftLandingEnabled'::`2'::isSupported = 1;
      goto LABEL_16;
    }
    v7 = (PVOID *)WPP_GLOBAL_Control;
    v9 = 0;
    `IsSoftLandingEnabled'::`2'::isSupported = 0;
  }
  if ( !v9 )
  {
    v11 = `IsSoftLandingEnabled'::`2'::isEnabled;
    goto LABEL_20;
  }
LABEL_16:
  ContentDeliveryManagerDWORDWithDefault = RegGetContentDeliveryManagerDWORDWithDefault(v4, v3);
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( ContentDeliveryManagerDWORDWithDefault == 1 )
  {
    `IsSoftLandingEnabled'::`2'::isEnabled = 1;
    goto LABEL_22;
  }
  v11 = 2;
  `IsSoftLandingEnabled'::`2'::isEnabled = 2;
LABEL_20:
  if ( v11 != 1 )
    v6 = 0;
LABEL_22:
  if ( v7 != &WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
  {
    v12 = 5 * *p_TlsValue;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    WPP_SF_sqd(
      (TRACEHANDLE)v7[2],
      0xBu,
      &WPP_8ad2258c693ef287b4ac40c17e118432_Traceguids,
      &asc_180306690[v13],
      this,
      v6);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return v6;
}
