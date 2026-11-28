/*
 * XREFs of ?SetAppExemptState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x18005D6E8
 * Callers:
 *     ?Invoke@CBatterySaverBackgroundApp@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18005B590 (-Invoke@CBatterySaverBackgroundApp@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CBatterySaverAppExemptionControl@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18005E3F0 (-SetValue@CBatterySaverAppExemptionControl@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@HH@Z @ 0x18005D928 (-SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetAppExemptState(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        HSTRING a2,
        int a3)
{
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton **Value; // rbx
  const char *v6; // rdx
  unsigned int v7; // ecx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v8; // rcx
  int InitResult; // esi
  _QWORD *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rdi
  USHORT v13; // dx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v19; // [rsp+88h] [rbp+20h] BYREF

  TlsValue = this;
  Value = (SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton **)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*(_DWORD *)Value;
  v6 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC7u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC7u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v7],
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton);
  }
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
                 &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
                 v6);
  if ( InitResult >= 0 )
  {
    if ( a2 )
    {
      InitResult = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetBGCapability(v8, a2, 1, a3);
      if ( InitResult >= 0 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v16 = 5 * *(_DWORD *)Value;
          if ( v16 > 0x1E1 )
            v12 = 0LL;
          else
            v12 = 479LL - v16;
          v13 = 203;
          goto LABEL_37;
        }
      }
      else
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v15 = 5 * *(_DWORD *)Value;
          if ( v15 > 0x1E1 )
            v12 = 0LL;
          else
            v12 = 479LL - v15;
          v13 = 202;
          goto LABEL_37;
        }
      }
    }
    else
    {
      InitResult = -2147467259;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v14 = 5 * *(_DWORD *)Value;
        if ( v14 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v14;
        v13 = 201;
        goto LABEL_37;
      }
    }
  }
  else
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v11 = 5 * *(_DWORD *)Value;
      if ( v11 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v11;
      v13 = 200;
LABEL_37:
      WPP_SF_sqd(
        v10[2],
        v13,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[v12],
        &SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
        InitResult,
        -2LL,
        Value);
    }
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return (unsigned int)InitResult;
}
