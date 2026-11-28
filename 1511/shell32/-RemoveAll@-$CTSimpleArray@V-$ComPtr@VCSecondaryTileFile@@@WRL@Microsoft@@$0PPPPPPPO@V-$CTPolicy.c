/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180014F94
 * Callers:
 *     ??1CPackageInformation@@EEAA@XZ @ 0x180005520 (--1CPackageInformation@@EEAA@XZ.c)
 *     ?_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z @ 0x180401520 (-_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z.c)
 * Callees:
 *     ?Release@CSecondaryTileFile@@QEAAKXZ @ 0x1803FBBC8 (-Release@CSecondaryTileFile@@QEAAKXZ.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<CSecondaryTileFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CSecondaryTileFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CSecondaryTileFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CSecondaryTileFile>>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 i; // rdi
  CSecondaryTileFile *v3; // rcx

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v3 = *(CSecondaryTileFile **)(*(_QWORD *)a1 + 8 * i);
      if ( v3 )
      {
        *(_QWORD *)(*(_QWORD *)a1 + 8 * i) = 0LL;
        CSecondaryTileFile::Release(v3);
      }
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
