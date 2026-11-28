/*
 * XREFs of ?CheckNotAllowedList@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAXPEAGPEAE@Z @ 0x18004FC1C
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18004EF08 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_E.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CheckNotAllowedList(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        unsigned __int16 *a2,
        unsigned __int8 *a3)
{
  int *Value; // rdi
  unsigned int v7; // ecx
  int v8; // r15d
  wchar_t *v9; // rax
  _QWORD *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rbx
  USHORT v13; // dx
  __int64 v14; // rsi
  wchar_t *v15; // rax
  wchar_t *v16; // rbp
  unsigned int v17; // edx
  const wchar_t **v18; // rsi
  unsigned int v19; // edx
  unsigned int v20; // edx
  int TlsValue; // [rsp+30h] [rbp-48h] BYREF
  rsize_t SizeInWords; // [rsp+38h] [rbp-40h]
  __int64 v23; // [rsp+40h] [rbp-38h]
  int *v24; // [rsp+48h] [rbp-30h]
  DWORD v25; // [rsp+98h] [rbp+20h] BYREF

  v23 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v25 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v25 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v24 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x64u,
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
        0x64u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v7],
        this);
  }
  v8 = 0;
  v9 = wcschr(a2, 0x5Fu);
  if ( v9 )
  {
    v14 = v9 - a2;
    SizeInWords = (int)v14 + 1;
    v15 = (wchar_t *)malloc(2 * SizeInWords);
    v16 = v15;
    if ( v15 )
    {
      wcsncpy_s(v15, SizeInWords, a2, (int)v14);
      v18 = (const wchar_t **)off_1802F8D68;
      while ( _wcsicmp(v16, *v18) )
      {
        ++v8;
        ++v18;
        if ( v8 )
        {
          *a3 = 0;
          free(v16);
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
            goto LABEL_40;
          v19 = 5 * *Value;
          if ( v19 > 0x1E1 )
            v12 = 0LL;
          else
            v12 = 479LL - v19;
          v13 = 105;
          goto LABEL_39;
        }
      }
      *a3 = 1;
      free(v16);
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
        goto LABEL_40;
      v20 = 5 * *Value;
      if ( v20 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v20;
      v13 = 104;
      goto LABEL_39;
    }
    *a3 = 0;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v17 = 5 * *Value;
      if ( v17 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v17;
      v13 = 102;
      goto LABEL_39;
    }
  }
  else
  {
    *a3 = 0;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v11 = 5 * *Value;
      if ( v11 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v11;
      v13 = 101;
LABEL_39:
      WPP_SF_sq(v10[2], v13, &WPP_95e865135f627e6752d259c054a63079_Traceguids, &asc_180291010[v12], this);
    }
  }
LABEL_40:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
}
