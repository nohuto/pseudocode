/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18003C8FC
 * Callers:
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1800561C4 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 *     ??1CAppLayoutOperation@@QEAA@XZ @ 0x1800565B4 (--1CAppLayoutOperation@@QEAA@XZ.c)
 *     ??1?$CCoSimpleArray@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180274A70 (--1-$CCoSimpleArray@V-$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@$0PPPPPPPO@V-$CSimpleArr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@IEAAKXZ @ 0x18003C958 (-InternalRelease@-$ComPtr@UIAppLayoutAnimationData@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutAnimationData>>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      Microsoft::WRL::ComPtr<IAppLayoutAnimationData>::InternalRelease(*(_QWORD *)a1 + 8 * i);
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
