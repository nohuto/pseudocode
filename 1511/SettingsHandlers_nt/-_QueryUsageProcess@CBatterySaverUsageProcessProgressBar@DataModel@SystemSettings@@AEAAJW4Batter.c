/*
 * XREFs of ?_QueryUsageProcess@CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@AEAAJW4BatteryUsageCategory@23@PEAPEAUHSTRING__@@@Z @ 0x180060A04
 * Callers:
 *     ?GetValueString@CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18005A130 (-GetValueString@CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRI.c)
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
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageProcessProgressBar::_QueryUsageProcess(
        __int64 a1,
        int a2,
        unsigned __int16 *a3)
{
  HSTRING_BUFFER Value; // rdi
  PVOID *v7; // rcx
  unsigned int v8; // edx
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton *v9; // rcx
  int Hardware; // esi
  unsigned int v11; // edx
  __int64 v12; // rbx
  USHORT v13; // dx
  unsigned int v14; // edx
  HSTRING *v15; // r8
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  int TlsValue; // [rsp+30h] [rbp-50h] BYREF
  HSTRING_BUFFER bufferHandle[3]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v23[40]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v24; // [rsp+78h] [rbp-8h]
  DWORD v25; // [rsp+B0h] [rbp+30h] BYREF
  WCHAR *charBuffer; // [rsp+C8h] [rbp+48h] BYREF

  bufferHandle[1] = (HSTRING_BUFFER)-2LL;
  Value = (HSTRING_BUFFER)TlsGetValue(__g_tracingTlsSlot);
  v25 = -1;
  if ( !Value )
  {
    Value = (HSTRING_BUFFER)&TlsValue;
    TlsValue = 0;
    v25 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  bufferHandle[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *(_DWORD *)Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12Bu,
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
        0x12Bu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v8],
        a1);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  v24 = 0LL;
  bufferHandle[0] = 0LL;
  charBuffer = 0LL;
  if ( !*(_DWORD *)(a1 + 224) )
  {
    if ( a2 != 4 )
    {
      Hardware = -2147024809;
      goto LABEL_51;
    }
    Hardware = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetHardware((WCHAR *)v7, 4, a3);
LABEL_49:
    v7 = (PVOID *)WPP_GLOBAL_Control;
LABEL_51:
    if ( v7 != &WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
    {
      v19 = 5 * *(_DWORD *)Value;
      if ( v19 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v19;
      v13 = 305;
      goto LABEL_57;
    }
    goto LABEL_58;
  }
  Hardware = WindowsPreallocateStringBuffer(8u, &charBuffer, bufferHandle);
  if ( Hardware < 0 )
  {
    v7 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v11 = 5 * *(_DWORD *)Value;
      if ( v11 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v11;
      v13 = 300;
LABEL_57:
      WPP_SF_sqd(
        (TRACEHANDLE)v7[2],
        v13,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[v12],
        a1,
        Hardware);
      goto LABEL_58;
    }
    goto LABEL_58;
  }
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetAppUsage(
    v9,
    *(HSTRING *)(a1 + 216),
    (struct SystemSettings::DataModel::App_Usage *)v23);
  if ( a2 != 4 )
  {
    Hardware = -2147467259;
    v7 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v18 = 5 * *(_DWORD *)Value;
      if ( v18 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v18;
      v13 = 302;
      goto LABEL_57;
    }
    goto LABEL_58;
  }
  Hardware = StringCchPrintfW((unsigned __int16 *)charBuffer, 8LL, L"%.1f", v24);
  if ( Hardware >= 0 )
  {
    Hardware = WindowsDeleteStringBuffer(bufferHandle[0]);
    if ( Hardware < 0 )
    {
      v7 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v16 = 5 * *(_DWORD *)Value;
        if ( v16 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v16;
        v13 = 303;
        goto LABEL_57;
      }
      goto LABEL_58;
    }
    Hardware = SystemSettings::DataModel::WindowsCreateString((SystemSettings::DataModel *)charBuffer, a3, v15);
    if ( Hardware < 0 )
    {
      v7 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v17 = 5 * *(_DWORD *)Value;
        if ( v17 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v17;
        v13 = 304;
        goto LABEL_57;
      }
      goto LABEL_58;
    }
    goto LABEL_49;
  }
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *(_DWORD *)Value;
    if ( v14 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v14;
    v13 = 301;
    goto LABEL_57;
  }
LABEL_58:
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  return (unsigned int)Hardware;
}
