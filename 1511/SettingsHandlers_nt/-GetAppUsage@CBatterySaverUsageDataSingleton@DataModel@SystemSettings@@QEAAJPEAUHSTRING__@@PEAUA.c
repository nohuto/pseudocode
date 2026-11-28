/*
 * XREFs of ?GetAppUsage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAUApp_Usage@23@@Z @ 0x18005398C
 * Callers:
 *     ?_QueryUsageHardware@CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@AEAAJW4BatteryUsageCategory@23@PEAPEAUHSTRING__@@@Z @ 0x180060180 (-_QueryUsageHardware@CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@AEAAJW4Batter.c)
 *     ?_QueryUsageProcess@CBatterySaverUsageProcessBreakdown@DataModel@SystemSettings@@AEAAJW4BatteryUsageCategory@23@PEAPEAUHSTRING__@@@Z @ 0x180060608 (-_QueryUsageProcess@CBatterySaverUsageProcessBreakdown@DataModel@SystemSettings@@AEAAJW4BatteryU.c)
 *     ?_QueryUsageProcess@CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@AEAAJW4BatteryUsageCategory@23@PEAPEAUHSTRING__@@@Z @ 0x180060A04 (-_QueryUsageProcess@CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@AEAAJW4Batter.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18001AC8C (-GetInitResult@-$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??A?$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@QEAAAEAUAPP_Info@DataModel@SystemSettings@@AEBQEAG@Z @ 0x18004E94C (--A-$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V-$allocator@U-$pair@QEAGUAPP_I.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x180061F58 (-find@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pai.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetAppUsage(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        HSTRING a2,
        struct SystemSettings::DataModel::App_Usage *a3)
{
  _RTL_CRITICAL_SECTION *v5; // rcx
  unsigned __int16 *Value; // rbx
  unsigned int v7; // ecx
  int InitResult; // esi
  _QWORD *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdi
  USHORT v12; // dx
  TRACEHANDLE v13; // rcx
  unsigned int v14; // edx
  unsigned __int16 *StringRawBuffer; // r14
  __int64 v16; // r9
  unsigned int v17; // edx
  _QWORD *v18; // rax
  unsigned int v19; // ecx
  int TlsValue; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v22[3]; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v23[16]; // [rsp+50h] [rbp-10h] BYREF
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton *length; // [rsp+90h] [rbp+30h] BYREF
  DWORD v25; // [rsp+A8h] [rbp+48h] BYREF

  length = this;
  v22[1] = (unsigned __int16 *)-2LL;
  Value = (unsigned __int16 *)TlsGetValue(__g_tracingTlsSlot);
  v25 = -1;
  if ( !Value )
  {
    Value = (unsigned __int16 *)&TlsValue;
    TlsValue = 0;
    v25 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v22[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Eu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x3Eu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v7],
        &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton);
  }
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::GetInitResult(v5);
  if ( InitResult >= 0 )
  {
    if ( a2 )
    {
      StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(a2, (UINT32 *)&length);
      v22[0] = StringRawBuffer;
      if ( *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::find(
                        &qword_1803A1110,
                        v23,
                        v22,
                        v16) == qword_1803A1110 )
      {
        InitResult = -2147467259;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v17 = 5 * *(_DWORD *)Value;
          if ( v17 > 0x1E1 )
            v11 = 0LL;
          else
            v11 = 479LL - v17;
          v12 = 65;
          goto LABEL_17;
        }
      }
      else
      {
        v22[0] = StringRawBuffer;
        v18 = std::map<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::operator[](
                &qword_1803A1110,
                v22);
        *(_OWORD *)a3 = *(_OWORD *)(v18 + 3);
        *((_OWORD *)a3 + 1) = *(_OWORD *)(v18 + 5);
        *((_OWORD *)a3 + 2) = *(_OWORD *)(v18 + 7);
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v19 = 5 * *(_DWORD *)Value;
          if ( v19 > 0x1E1 )
            v11 = 0LL;
          else
            v11 = 479LL - v19;
          v12 = 66;
          v13 = *((_QWORD *)WPP_GLOBAL_Control + 2);
          goto LABEL_38;
        }
      }
    }
    else
    {
      InitResult = -2147467259;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v14 = 5 * *(_DWORD *)Value;
        if ( v14 > 0x1E1 )
          v11 = 0LL;
        else
          v11 = 479LL - v14;
        v12 = 64;
        goto LABEL_17;
      }
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v10 = 5 * *(_DWORD *)Value;
      if ( v10 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479LL - v10;
      v12 = 63;
LABEL_17:
      v13 = v9[2];
LABEL_38:
      WPP_SF_sqd(
        v13,
        v12,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[v11],
        &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton,
        InitResult);
    }
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  return (unsigned int)InitResult;
}
