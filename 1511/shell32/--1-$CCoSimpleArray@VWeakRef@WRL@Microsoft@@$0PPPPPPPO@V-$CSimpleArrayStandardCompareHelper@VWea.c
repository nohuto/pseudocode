/*
 * XREFs of ??1?$CCoSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180221800
 * Callers:
 *     sub_1801872C7 @ 0x1801872C7 (sub_1801872C7.c)
 * Callees:
 *     ??_GWeakRef@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1803CDB5C (--_GWeakRef@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoSimpleArray<Microsoft::WRL::WeakRef,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::~CCoSimpleArray<Microsoft::WRL::WeakRef,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>(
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
