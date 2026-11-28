/*
 * XREFs of ??$_MergeThem@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@?$CTSimpleArray@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@@@QEAAXAEBVCSRegionHomeCompareHelper@DataModel@SystemSettings@@_K1@Z @ 0x1800D2668
 * Callers:
 *     ??$_MergeSort@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@?$CTSimpleArray@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@@@QEAAXAEBVCSRegionHomeCompareHelper@DataModel@SystemSettings@@_K1@Z @ 0x1800D2590 (--$_MergeSort@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@-$CTSimpleArray@V-$CAutoMemP.c)
 * Callees:
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 *     memcpy_0 @ 0x18001BA12 (memcpy_0.c)
 *     ?Compare@CSRegionHomeCompareHelper@DataModel@SystemSettings@@QEBAHPEBVCRegionHome@23@0@Z @ 0x1800D2FD0 (-Compare@CSRegionHomeCompareHelper@DataModel@SystemSettings@@QEBAHPEBVCRegionHome@23@0@Z.c)
 */

__int64 __fastcall CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CRegionHome>>>::_MergeThem<SystemSettings::DataModel::CSRegionHomeCompareHelper>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  size_t v6; // rbx
  char *v8; // rdi
  SystemSettings::DataModel::CSRegionHomeCompareHelper *v9; // rcx
  unsigned __int64 v10; // r12
  __int64 v11; // rbp
  char v12; // si
  __int64 v13; // r14
  const struct SystemSettings::DataModel::CRegionHome **v14; // rbx
  __int64 result; // rax
  unsigned __int64 v16; // [rsp+58h] [rbp+10h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v8 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v16 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v8, v6);
  v10 = v4;
  v11 = 0LL;
  v12 = 0;
  v13 = 0LL;
  v14 = (const struct SystemSettings::DataModel::CRegionHome **)&v8[v6];
  do
  {
    if ( (int)SystemSettings::DataModel::CSRegionHomeCompareHelper::Compare(
                v9,
                *(const struct SystemSettings::DataModel::CRegionHome **)(*(_QWORD *)(a1 + 16) + 8 * v11),
                *v14) <= 0 )
    {
      memmove_0(v8, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v11), 8uLL);
      result = 1LL;
      ++v13;
      ++v11;
      v8 += 8;
      if ( v11 == v16 )
        v12 = 1;
    }
    else
    {
      memmove_0(v8, v14, 8uLL);
      result = 1LL;
      v8 += 8;
      ++v13;
      ++v10;
      ++v14;
      if ( v10 == a4 )
      {
        result = (__int64)memcpy_0(v8, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v11), 8 * (a4 - v13));
        v12 = 1;
      }
    }
  }
  while ( !v12 );
  return result;
}
