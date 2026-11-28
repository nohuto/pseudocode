/*
 * XREFs of ?_InsertTimeZone@CTimeZoneLogicSingleton@@AEAAJPEAUTIME_ZONE_INFORMATION_EX@@@Z @ 0x1800FC2D4
 * Callers:
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x1800FCA20 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??$_InsertAt@$$QEAV?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@?$CTSimpleArray@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@@@QEAAJ$$QEAV?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@_K@Z @ 0x1800FA140 (--$_InsertAt@$$QEAV-$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@-$CTSimpleArray@V-$CAutoMemPtr@UT.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::_InsertTimeZone(
        CTimeZoneLogicSingleton *this,
        struct TIME_ZONE_INFORMATION_EX *a2,
        void *a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rbx
  __int64 lpString2; // rdx
  int v7; // eax
  int v8; // ecx
  int v9; // esi
  struct TIME_ZONE_INFORMATION_EX *v10; // rbx
  _QWORD *v11; // rcx
  struct TIME_ZONE_INFORMATION_EX *v12; // rcx
  int inserted; // eax
  CTimeZoneLogicSingleton *v15; // [rsp+40h] [rbp+8h] BYREF

  v15 = this;
  v3 = qword_18044EB48;
  v4 = 0LL;
  if ( !qword_18044EB48 )
  {
LABEL_7:
    v9 = 0;
    v10 = a2;
    if ( v3 == qword_18044EB58 )
    {
      v9 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
             &qword_18044EB40,
             v3 + 1,
             a3);
      if ( v9 < 0 )
      {
LABEL_12:
        v12 = v10;
        goto LABEL_13;
      }
      v3 = qword_18044EB48;
    }
    qword_18044EB48 = v3 + 1;
    v11 = (_QWORD *)((char *)qword_18044EB40 + 8 * v3);
    if ( v11 )
    {
      v10 = 0LL;
      *v11 = a2;
    }
    goto LABEL_12;
  }
  while ( 1 )
  {
    lpString2 = *((_QWORD *)qword_18044EB40 + v4);
    v7 = *((_DWORD *)a2 + 128);
    v8 = *(_DWORD *)(lpString2 + 512);
    if ( v7 > v8 || v7 == v8 && CompareStringW(0x400u, 0, (PCNZWCH)a2, -1, (PCNZWCH)lpString2, -1) == 1 )
      break;
    if ( ++v4 >= v3 )
      goto LABEL_6;
  }
  if ( v4 >= v3 )
  {
LABEL_6:
    v3 = qword_18044EB48;
    goto LABEL_7;
  }
  v15 = a2;
  inserted = CTSimpleArray<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>>::_InsertAt<CAutoMemPtr<TIME_ZONE_INFORMATION_EX> &&>(
               &qword_18044EB40,
               (__int64 *)&v15,
               v4);
  v12 = v15;
  v9 = inserted;
LABEL_13:
  operator delete(v12);
  return (unsigned int)v9;
}
