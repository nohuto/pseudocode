/*
 * XREFs of ?GetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x18005356C
 * Callers:
 *     ?CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800521D0 (-CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetValue@CBatterySaverAppExemptionControl@DataModel@SystemSettings@@UEAA_NXZ @ 0x180059510 (-GetValue@CBatterySaverAppExemptionControl@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x18005D454 (-SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180054178 (-GetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppExemptState(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        HSTRING a2,
        int *a3)
{
  int *Value; // rbx
  const char *v7; // rdx
  unsigned int v8; // ecx
  int InitResult; // esi
  _QWORD *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rdi
  USHORT v13; // dx
  TRACEHANDLE v14; // rcx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // ecx
  __int64 v19; // [rsp+30h] [rbp-48h] BYREF
  int TlsValue; // [rsp+38h] [rbp-40h] BYREF
  __int64 v21; // [rsp+40h] [rbp-38h]
  int *v22; // [rsp+48h] [rbp-30h]
  int v23; // [rsp+98h] [rbp+20h] BYREF

  v21 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v19) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v19) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v22 = Value;
  if ( Value )
    ++*Value;
  v7 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB8u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB8u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v8],
        this);
  }
  v23 = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
                 this,
                 v7);
  if ( InitResult >= 0 )
  {
    if ( a2 )
    {
      InitResult = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBGCapability(
                     this,
                     a2,
                     (enum SystemSettings::DataModel::BackgroundCapability *)&v23);
      if ( InitResult >= 0 )
      {
        *a3 = v23 == 3;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v17 = 5 * *Value;
          if ( v17 > 0x1E1 )
            v12 = 0LL;
          else
            v12 = 479LL - v17;
          v13 = 188;
          v14 = *((_QWORD *)WPP_GLOBAL_Control + 2);
          goto LABEL_38;
        }
      }
      else
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v16 = 5 * *Value;
          if ( v16 > 0x1E1 )
            v12 = 0LL;
          else
            v12 = 479LL - v16;
          v13 = 187;
          goto LABEL_17;
        }
      }
    }
    else
    {
      InitResult = -2147467259;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v15 = 5 * *Value;
        if ( v15 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v15;
        v13 = 186;
        goto LABEL_17;
      }
    }
  }
  else
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v11 = 5 * *Value;
      if ( v11 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v11;
      v13 = 185;
LABEL_17:
      v14 = v10[2];
LABEL_38:
      WPP_SF_sqd(v14, v13, &WPP_95e865135f627e6752d259c054a63079_Traceguids, &asc_180291010[v12], this, InitResult, v19);
    }
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v19);
  return (unsigned int)InitResult;
}
