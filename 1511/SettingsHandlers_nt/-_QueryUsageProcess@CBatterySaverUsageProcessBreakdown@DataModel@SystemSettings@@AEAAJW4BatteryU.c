/*
 * XREFs of ?_QueryUsageProcess@CBatterySaverUsageProcessBreakdown@DataModel@SystemSettings@@AEAAJW4BatteryUsageCategory@23@PEAPEAUHSTRING__@@@Z @ 0x180060608
 * Callers:
 *     ?GetValueString@CBatterySaverUsageProcessBreakdown@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180059F50 (-GetValueString@CBatterySaverUsageProcessBreakdown@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180040A50 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetAppUsage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAUApp_Usage@23@@Z @ 0x18005398C (-GetAppUsage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAUA.c)
 *     ?GetHardware@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJW4BatteryUsageCategory@23@PEAPEAUHSTRING__@@@Z @ 0x1800554F0 (-GetHardware@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJW4BatteryUsageCatego.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageProcessBreakdown::_QueryUsageProcess(
        __int64 a1,
        int a2,
        unsigned __int16 *a3)
{
  int *Value; // rsi
  PVOID *v7; // rcx
  unsigned int v8; // edx
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton *v9; // rcx
  int Hardware; // edi
  unsigned int v11; // edx
  __int64 v12; // rbx
  USHORT v13; // dx
  int v14; // r14d
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  HSTRING *v18; // r8
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  WCHAR *charBuffer; // [rsp+30h] [rbp-50h] BYREF
  int TlsValue; // [rsp+38h] [rbp-48h] BYREF
  __int64 v25; // [rsp+40h] [rbp-40h]
  int *v26; // [rsp+48h] [rbp-38h]
  _BYTE v27[32]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v28; // [rsp+70h] [rbp-10h]
  DWORD v29; // [rsp+B0h] [rbp+30h] BYREF
  HSTRING_BUFFER bufferHandle; // [rsp+C8h] [rbp+48h] BYREF

  v25 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v29 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v29 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v26 = Value;
  if ( Value )
    ++*Value;
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11Bu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11Bu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v8],
        a1);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  v28 = 0LL;
  bufferHandle = 0LL;
  charBuffer = 0LL;
  if ( !*(_DWORD *)(a1 + 224) )
  {
    if ( (unsigned int)(a2 - 4) > 1 )
    {
      Hardware = -2147024809;
LABEL_59:
      if ( v7 != &WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
      {
        v21 = 5 * *Value;
        if ( v21 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v21;
        v13 = 290;
        goto LABEL_65;
      }
      goto LABEL_66;
    }
    Hardware = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetHardware((WCHAR *)v7, a2, a3);
LABEL_58:
    v7 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_59;
  }
  Hardware = WindowsPreallocateStringBuffer(8u, &charBuffer, &bufferHandle);
  if ( Hardware < 0 )
  {
    v7 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v11 = 5 * *Value;
      if ( v11 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v11;
      v13 = 284;
LABEL_65:
      WPP_SF_sqd(
        (TRACEHANDLE)v7[2],
        v13,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[v12],
        a1,
        Hardware);
      goto LABEL_66;
    }
    goto LABEL_66;
  }
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetAppUsage(
    v9,
    *(HSTRING *)(a1 + 216),
    (struct SystemSettings::DataModel::App_Usage *)v27);
  v14 = a2 - 4;
  if ( !v14 )
  {
    Hardware = StringCchPrintfW((unsigned __int16 *)charBuffer, 8LL, L"%.1f", *((_QWORD *)&v28 + 1));
    if ( Hardware < 0 )
    {
      WindowsDeleteStringBuffer(bufferHandle);
      v7 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v17 = 5 * *Value;
        if ( v17 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v17;
        v13 = 285;
        goto LABEL_65;
      }
      goto LABEL_66;
    }
LABEL_41:
    Hardware = WindowsDeleteStringBuffer(bufferHandle);
    if ( Hardware < 0 )
    {
      v7 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v19 = 5 * *Value;
        if ( v19 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v19;
        v13 = 288;
        goto LABEL_65;
      }
      goto LABEL_66;
    }
    Hardware = SystemSettings::DataModel::WindowsCreateString((SystemSettings::DataModel *)charBuffer, a3, v18);
    if ( Hardware < 0 )
    {
      v7 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v20 = 5 * *Value;
        if ( v20 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v20;
        v13 = 289;
        goto LABEL_65;
      }
      goto LABEL_66;
    }
    goto LABEL_58;
  }
  if ( v14 == 1 )
  {
    Hardware = StringCchPrintfW((unsigned __int16 *)charBuffer, 8LL, L"%.1f", (_QWORD)v28);
    if ( Hardware < 0 )
    {
      WindowsDeleteStringBuffer(bufferHandle);
      v7 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v16 = 5 * *Value;
        if ( v16 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v16;
        v13 = 286;
        goto LABEL_65;
      }
      goto LABEL_66;
    }
    goto LABEL_41;
  }
  WindowsDeleteStringBuffer(bufferHandle);
  Hardware = -2147467259;
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v15;
    v13 = 287;
    goto LABEL_65;
  }
LABEL_66:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v29);
  return (unsigned int)Hardware;
}
