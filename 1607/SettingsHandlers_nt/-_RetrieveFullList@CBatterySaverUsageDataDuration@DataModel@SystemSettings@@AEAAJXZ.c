/*
 * XREFs of ?_RetrieveFullList@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@AEAAJXZ @ 0x18008F430
 * Callers:
 *     ?GetPossibleValues@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18008C110 (-GetPossibleValues@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@MEAAJPEAPEAUIInspect.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@USOURCE_VALUE_PAIR@CBatterySaverUsageAppSource@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USOURCE_VALUE_PAIR@CBatterySaverUsageAppSource@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@USOURCE_VALUE_PAIR@CBatterySaverUsageAppSource@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@USOURCE_VALUE_PAIR@CBatterySaverUsageAppSource@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18008EFE4 (-_EnsureCapacity@-$CTSimpleArray@USOURCE_VALUE_PAIR@CBatterySaverUsageAppSource@DataModel@System.c)
 *     ??1?$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ @ 0x1800BA608 (--1-$CTSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataDuration::_RetrieveFullList(
        SystemSettings::DataModel::CBatterySaverUsageDataDuration *this)
{
  _QWORD *v1; // rbx
  int v2; // edi
  void *v3; // r8
  unsigned __int64 v4; // rsi
  __int64 v5; // rdx
  _OWORD *v6; // rax
  __int128 v8; // [rsp+20h] [rbp-18h]

  v1 = (_QWORD *)((char *)this + 256);
  v2 = 0;
  CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CTSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CTPolicyCoTaskMem<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>,CSimpleArrayStandardMergeHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((char *)this + 256);
  v4 = 0LL;
  do
  {
    if ( v4 >= 0x30 )
      break;
    v5 = v1[1];
    v2 = 0;
    *((_QWORD *)&v8 + 1) = *(unsigned int *)((char *)&SystemSettings::DataModel::CBatterySaverUsageDataDuration::_sc_rgridpDurationValues
                                           + v4
                                           + 8);
    *(const struct SystemSettings::DataModel::CBatterySaverUsageDataDuration::DURATION_VALUE_PAIR near **)&v8 = *(const struct SystemSettings::DataModel::CBatterySaverUsageDataDuration::DURATION_VALUE_PAIR near *const *)((char *)&SystemSettings::DataModel::CBatterySaverUsageDataDuration::_sc_rgridpDurationValues + v4);
    if ( v5 == v1[3] )
    {
      v2 = CTSimpleArray<SystemSettings::DataModel::CBatterySaverUsageAppSource::SOURCE_VALUE_PAIR,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CBatterySaverUsageAppSource::SOURCE_VALUE_PAIR>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CBatterySaverUsageAppSource::SOURCE_VALUE_PAIR>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CBatterySaverUsageAppSource::SOURCE_VALUE_PAIR>>::_EnsureCapacity(
             v1,
             v5 + 1,
             v3);
      if ( v2 < 0 )
        continue;
    }
    ++v1[1];
    v6 = (_OWORD *)(16LL * v1[1] + *v1 - 16LL);
    if ( v6 )
      *v6 = v8;
    v4 += 16LL;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
