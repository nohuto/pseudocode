/*
 * XREFs of ??$_MergeThem@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z @ 0x1801E14AC
 * Callers:
 *     ??$_MergeSort@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z @ 0x1801E13D8 (--$_MergeSort@VCModifiedTimeSorter@@@-$CTSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0P.c)
 * Callees:
 *     memmove_0 @ 0x1800161E6 (memmove_0.c)
 *     memcpy_0 @ 0x18001620C (memcpy_0.c)
 *     ?Compare@CModifiedTimeSorter@@QEBAHAEBV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z @ 0x1801E15B4 (-Compare@CModifiedTimeSorter@@QEBAHAEBV-$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IShellItem2>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellItem2>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellItem2>>>::_MergeThem<CModifiedTimeSorter>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  size_t v6; // rbx
  char *v8; // rdi
  __int64 v9; // rcx
  unsigned __int64 v10; // r12
  __int64 v11; // rbp
  char v12; // si
  __int64 v13; // r14
  char *v14; // rbx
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
  v14 = &v8[v6];
  do
  {
    if ( (int)CModifiedTimeSorter::Compare(v9, *(_QWORD *)(a1 + 16) + 8 * v11, v14) <= 0 )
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
      v14 += 8;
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
