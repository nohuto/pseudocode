/*
 * XREFs of ?_QueryUsageHardware@CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@AEAAJW4BatteryUsageCategory@23@PEAPEAUHSTRING__@@@Z @ 0x180060180
 * Callers:
 *     ?GetValueString@CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180059D70 (-GetValueString@CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRIN.c)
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
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown::_QueryUsageHardware(
        __int64 a1,
        unsigned int a2,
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
  unsigned int v14; // r14d
  unsigned int v15; // r14d
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  HSTRING *v20; // r8
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  WCHAR *charBuffer; // [rsp+30h] [rbp-50h] BYREF
  int TlsValue; // [rsp+38h] [rbp-48h] BYREF
  __int64 v27; // [rsp+40h] [rbp-40h]
  int *v28; // [rsp+48h] [rbp-38h]
  char v29[8]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v30; // [rsp+58h] [rbp-28h]
  __int64 v31; // [rsp+68h] [rbp-18h]
  DWORD v32; // [rsp+B0h] [rbp+30h] BYREF
  HSTRING_BUFFER bufferHandle; // [rsp+C8h] [rbp+48h] BYREF

  v27 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v32 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v32 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v28 = Value;
  if ( Value )
    ++*Value;
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10Au,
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
        0x10Au,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v8],
        a1);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  v30 = 0LL;
  v31 = 0LL;
  bufferHandle = 0LL;
  charBuffer = 0LL;
  if ( !*(_DWORD *)(a1 + 224) )
  {
    if ( a2 > 3 )
    {
      Hardware = -2147024809;
LABEL_68:
      if ( v7 != &WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
      {
        v23 = 5 * *Value;
        if ( v23 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v23;
        v13 = 274;
        goto LABEL_74;
      }
      goto LABEL_75;
    }
    Hardware = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetHardware((WCHAR *)v7, a2, a3);
LABEL_67:
    v7 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_68;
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
      v13 = 267;
LABEL_74:
      WPP_SF_sqd(
        (TRACEHANDLE)v7[2],
        v13,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[v12],
        a1,
        Hardware);
      goto LABEL_75;
    }
    goto LABEL_75;
  }
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetAppUsage(
    v9,
    *(HSTRING *)(a1 + 216),
    (struct SystemSettings::DataModel::App_Usage *)v29);
  if ( !a2 )
  {
    Hardware = StringCchPrintfW((unsigned __int16 *)charBuffer, 8LL, L"%.1f", (_QWORD)v30);
    if ( Hardware < 0 )
    {
      WindowsDeleteStringBuffer(bufferHandle);
      v7 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v19 = 5 * *Value;
        if ( v19 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v19;
        v13 = 268;
        goto LABEL_74;
      }
      goto LABEL_75;
    }
    goto LABEL_50;
  }
  v14 = a2 - 1;
  if ( !v14 )
  {
    Hardware = StringCchPrintfW((unsigned __int16 *)charBuffer, 8LL, L"%.1f", *((_QWORD *)&v30 + 1));
    if ( Hardware < 0 )
    {
      WindowsDeleteStringBuffer(bufferHandle);
      v7 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v18 = 5 * *Value;
        if ( v18 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v18;
        v13 = 269;
        goto LABEL_74;
      }
      goto LABEL_75;
    }
    goto LABEL_50;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    Hardware = StringCchPrintfW((unsigned __int16 *)charBuffer, 8LL, L"%.1f", v31);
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
        v13 = 270;
        goto LABEL_74;
      }
      goto LABEL_75;
    }
    goto LABEL_50;
  }
  if ( v15 == 1 )
  {
LABEL_50:
    Hardware = WindowsDeleteStringBuffer(bufferHandle);
    if ( Hardware < 0 )
    {
      v7 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v21 = 5 * *Value;
        if ( v21 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v21;
        v13 = 272;
        goto LABEL_74;
      }
      goto LABEL_75;
    }
    Hardware = SystemSettings::DataModel::WindowsCreateString((SystemSettings::DataModel *)charBuffer, a3, v20);
    if ( Hardware < 0 )
    {
      v7 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v22 = 5 * *Value;
        if ( v22 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v22;
        v13 = 273;
        goto LABEL_74;
      }
      goto LABEL_75;
    }
    goto LABEL_67;
  }
  WindowsDeleteStringBuffer(bufferHandle);
  Hardware = -2147467259;
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v16;
    v13 = 271;
    goto LABEL_74;
  }
LABEL_75:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v32);
  return (unsigned int)Hardware;
}
