/*
 * XREFs of ?_RetrieveFullList@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@AEAAJXZ @ 0x18006115C
 * Callers:
 *     ?GetPossibleValues@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180056C30 (-GetPossibleValues@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@MEAAJPEAPEAUIInspect.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?RemoveAll@?$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardCompareHelper@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardMergeHelper@USCALINGSLIDERITEM@@@@@@QEAAXXZ @ 0x18008B044 (-RemoveAll@-$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@USCALINGSLIDERITE.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x180098558 (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataDuration::_RetrieveFullList(
        SystemSettings::DataModel::CBatterySaverUsageDataDuration *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  int v4; // edi
  unsigned __int64 v5; // r15
  __int64 v6; // rdx
  _OWORD *v7; // rax
  unsigned int v8; // edx
  __int64 v9; // r14
  __int128 v11; // [rsp+38h] [rbp-18h]
  DWORD v12; // [rsp+90h] [rbp+40h] BYREF
  int TlsValue; // [rsp+98h] [rbp+48h] BYREF
  int *v14; // [rsp+A0h] [rbp+50h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x102u,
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
        0x102u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v3],
        this);
  }
  v4 = 0;
  CTSimpleArray<SCALINGSLIDERITEM,4294967294,CTPolicyCoTaskMem<SCALINGSLIDERITEM>,CSimpleArrayStandardCompareHelper<SCALINGSLIDERITEM>,CSimpleArrayStandardMergeHelper<SCALINGSLIDERITEM>>::RemoveAll((char *)this + 240);
  v5 = 0LL;
  do
  {
    if ( v5 >= 0x30 )
      break;
    *((_QWORD *)&v11 + 1) = *(unsigned int *)((char *)&unk_1802F8CD8 + v5);
    *(const struct SystemSettings::DataModel::CBatterySaverUsageDataDuration::DURATION_VALUE_PAIR near **)&v11 = *(const struct SystemSettings::DataModel::CBatterySaverUsageDataDuration::DURATION_VALUE_PAIR near *const *)((char *)&SystemSettings::DataModel::CBatterySaverUsageDataDuration::_sc_rgridpDurationValues + v5);
    v4 = 0;
    v6 = *((_QWORD *)this + 31);
    if ( v6 == *((_QWORD *)this + 33) )
    {
      v4 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
             (char *)this + 240,
             v6 + 1);
      if ( v4 < 0 )
        continue;
    }
    v7 = (_OWORD *)(*((_QWORD *)this + 30) + 16 * (*((_QWORD *)this + 31))++);
    if ( v7 )
      *v7 = v11;
    v5 += 16LL;
  }
  while ( v4 >= 0 );
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x103u,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v9],
      this,
      v4,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)v4;
}
