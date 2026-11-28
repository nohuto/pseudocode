/*
 * XREFs of _lambda_c80a7b66bda12dc82086318fbf2237da_::operator() @ 0x1803F7A0C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_cccf6a2f0cf309f532d5bd7b85005232_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_cccf6a2f0cf309f532d5bd7b85005232_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x1803F77B0 (--$s_EnumAdaptor@V_lambda_cccf6a2f0cf309f532d5bd7b85005232_@@@-$CSimpleHashTable@IUCPoint@Geomet.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x18017900C (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 */

char __fastcall lambda_c80a7b66bda12dc82086318fbf2237da_::operator()(__int64 a1, int a2, IMalloc *a3)
{
  _QWORD *v3; // rbx
  LPARAM v6; // rdi
  WPARAM v7; // rbp
  __int64 v8; // rdx
  _DWORD *v9; // r10

  v3 = (_QWORD *)(*(_QWORD *)a1 + 248LL);
  v6 = (unsigned __int16)a3 | (unsigned __int64)(WORD2(a3) << 16);
  v7 = (unsigned __int16)a2;
  v8 = *(_QWORD *)(*(_QWORD *)a1 + 256LL);
  if ( v8 != *(_QWORD *)(*(_QWORD *)a1 + 272LL)
    || (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
              *(_QWORD *)a1 + 248LL,
              v8 + 1,
              a3) >= 0 )
  {
    v9 = (_DWORD *)(*v3 + 4 * v3[1]++);
    if ( v9 )
      *v9 = a2;
  }
  PostMessageW(*(HWND *)(*(_QWORD *)a1 + 176LL), 0x401u, v7, v6);
  return 1;
}
