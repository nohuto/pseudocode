/*
 * XREFs of ?Compare@CSRegionHomeCompareHelper@DataModel@SystemSettings@@QEBAHPEBVCRegionHome@23@0@Z @ 0x1800F0BFC
 * Callers:
 *     ??$_MergeSort@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@?$CTSimpleArray@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@@@QEAAXAEBVCSRegionHomeCompareHelper@DataModel@SystemSettings@@_K1@Z @ 0x1800F03FC (--$_MergeSort@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@-$CTSimpleArray@V-$CAutoMemP.c)
 *     ??$_MergeThem@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@?$CTSimpleArray@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCRegionHome@DataModel@SystemSettings@@@@@@@@QEAAXAEBVCSRegionHomeCompareHelper@DataModel@SystemSettings@@_K1@Z @ 0x1800F04D8 (--$_MergeThem@VCSRegionHomeCompareHelper@DataModel@SystemSettings@@@-$CTSimpleArray@V-$CAutoMemP.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSRegionHomeCompareHelper::Compare(
        SystemSettings::DataModel::CSRegionHomeCompareHelper *this,
        HSTRING *a2,
        HSTRING *a3)
{
  const WCHAR *lpString2; // rdi
  const WCHAR *StringRawBuffer; // rax
  int v6; // eax
  unsigned int v7; // ecx

  lpString2 = WindowsGetStringRawBuffer(a3[1], 0LL);
  StringRawBuffer = WindowsGetStringRawBuffer(a2[1], 0LL);
  v6 = CompareStringEx(0LL, 0, StringRawBuffer, -1, lpString2, -1, 0LL, 0LL, 0LL);
  v7 = 1;
  if ( v6 == 1 )
    return (unsigned int)-1;
  return v7;
}
