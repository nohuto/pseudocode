/*
 * XREFs of ??1?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180221874
 * Callers:
 *     sub_1801872F7 @ 0x1801872F7 (sub_1801872F7.c)
 *     sub_180221860 @ 0x180221860 (sub_180221860.c)
 * Callees:
 *     ??_GWeakRef@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1803CDB5C (--_GWeakRef@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::~CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>(
        __int64 a1,
        unsigned int a2)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      Microsoft::WRL::WeakRef::`scalar deleting destructor'((Microsoft::WRL::WeakRef *)(*(_QWORD *)a1 + 8 * i), a2);
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
