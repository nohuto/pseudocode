/*
 * XREFs of ??1CTimeZoneLogicSingleton@@UEAA@XZ @ 0x180013790
 * Callers:
 *     _dynamic_atexit_destructor_for__g_TimeZoneLogicSingleton__ @ 0x180045C40 (_dynamic_atexit_destructor_for__g_TimeZoneLogicSingleton__.c)
 *     ??_GCTimeZoneLogicSingleton@@UEAAPEAXI@Z @ 0x1800CA880 (--_GCTimeZoneLogicSingleton@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@@@QEAAXXZ @ 0x1800CC4E8 (-RemoveAll@-$CTSimpleArray@V-$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

void __fastcall CTimeZoneLogicSingleton::~CTimeZoneLogicSingleton(CTimeZoneLogicSingleton *this)
{
  *(_QWORD *)this = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  *((_QWORD *)this + 21) = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 504));
  CTSimpleArray<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>>::RemoveAll((char *)this + 464);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(this);
}
