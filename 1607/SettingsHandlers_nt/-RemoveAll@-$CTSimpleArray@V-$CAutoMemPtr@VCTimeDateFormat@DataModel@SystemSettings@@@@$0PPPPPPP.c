/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@@@QEAAXXZ @ 0x1800F9480
 * Callers:
 *     ??1?$CAsyncListSetting@VCTimeDateFormat@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F7C48 (--1-$CAsyncListSetting@VCTimeDateFormat@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 * Callees:
 *     ??_GCTimeDateFormat@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800F7F24 (--_GCTimeDateFormat@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 */

void __fastcall CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 i; // rdi
  HSTRING *v3; // rcx

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v3 = *(HSTRING **)(*(_QWORD *)a1 + 8 * i);
      *(_QWORD *)(*(_QWORD *)a1 + 8 * i) = 0LL;
      if ( v3 )
        SystemSettings::DataModel::CTimeDateFormat::`scalar deleting destructor'(v3);
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
