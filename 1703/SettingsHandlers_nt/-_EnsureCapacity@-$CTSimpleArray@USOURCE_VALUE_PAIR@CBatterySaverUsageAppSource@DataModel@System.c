/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@USOURCE_VALUE_PAIR@CBatterySaverUsageAppSource@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USOURCE_VALUE_PAIR@CBatterySaverUsageAppSource@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@USOURCE_VALUE_PAIR@CBatterySaverUsageAppSource@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@USOURCE_VALUE_PAIR@CBatterySaverUsageAppSource@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180099A5C
 * Callers:
 *     ?_RetrieveFullList@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@AEAAJXZ @ 0x180099B2C (-_RetrieveFullList@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RetrieveFullList@CBatterySaverUsageAppSource@DataModel@SystemSettings@@AEAAJXZ @ 0x18009A47C (-_RetrieveFullList@CBatterySaverUsageAppSource@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18006A178 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006CAF4 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall CTSimpleArray<SystemSettings::DataModel::CBatterySaverUsageAppSource::SOURCE_VALUE_PAIR,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CBatterySaverUsageAppSource::SOURCE_VALUE_PAIR>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CBatterySaverUsageAppSource::SOURCE_VALUE_PAIR>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CBatterySaverUsageAppSource::SOURCE_VALUE_PAIR>>::_EnsureCapacity(
        _QWORD *a1,
        unsigned __int64 a2,
        void *a3)
{
  unsigned __int64 v3; // rbx
  __int64 result; // rax
  unsigned __int64 v6; // r9
  __int64 v7; // r10
  void *v8; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  void *v11; // rcx
  void *v12; // r10
  void *v13; // r9
  unsigned __int64 v14; // [rsp+48h] [rbp+10h] BYREF
  void *v15; // [rsp+50h] [rbp+18h] BYREF

  v15 = a3;
  v3 = 4294967294LL;
  result = 2147942522LL;
  if ( a2 <= 0xFFFFFFFE )
  {
    result = 0LL;
    if ( a2 > a1[3] )
    {
      result = ULongLongMult(a1[3], 2uLL, (unsigned __int64 *)&v15);
      if ( (int)result >= 0 )
      {
        v8 = v15;
        if ( (char *)v15 - v7 > (char *)0x1000 )
          v8 = (void *)(v7 + 4096);
        v9 = (unsigned __int64)v8;
        if ( v6 > (unsigned __int64)v8 )
          v9 = v6;
        if ( v9 <= 0xFFFFFFFE )
        {
          v3 = (unsigned __int64)v8;
          if ( v6 > (unsigned __int64)v8 )
            v3 = v6;
        }
        v15 = 0LL;
        result = ULongLongMult(v3, 0x10uLL, &v14);
        if ( (int)result >= 0 )
        {
          result = CTCoAllocPolicy::Realloc(v11, v10, v12, v14, &v15);
          v13 = v15;
          if ( (int)result >= 0 )
          {
            a1[3] = v3;
            *a1 = v13;
          }
        }
      }
    }
  }
  return result;
}
