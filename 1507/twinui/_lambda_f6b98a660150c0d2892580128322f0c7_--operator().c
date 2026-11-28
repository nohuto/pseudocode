/*
 * XREFs of _lambda_f6b98a660150c0d2892580128322f0c7_::operator() @ 0x1802F27F4
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_08c08a9e38fe1d9e13129ab561c92875_@@@?$CSimpleHashTable@IVCAnimationQueueItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_08c08a9e38fe1d9e13129ab561c92875_@@AEBIAEAVCAnimationQueueItem@@@Z @ 0x1802F27CC (--$s_EnumAdaptor@V_lambda_08c08a9e38fe1d9e13129ab561c92875_@@@-$CSimpleHashTable@IVCAnimationQue.c)
 * Callees:
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardCompareHelper@VCAnimationQueueItem@@@@V?$CSimpleArrayStandardMergeHelper@VCAnimationQueueItem@@@@@@QEAAJ_K0@Z @ 0x1802F2CA4 (-_EnsureCapacity@-$CTSimpleArray@VCAnimationQueueItem@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCAnimati.c)
 */

bool __fastcall lambda_f6b98a660150c0d2892580128322f0c7_::operator()(_QWORD *a1, int a2, _OWORD *a3)
{
  _QWORD *v5; // rdi
  int v6; // eax
  __int64 v7; // rdx
  _OWORD *v8; // r8
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  if ( (int)CSet<unsigned int>::Contains((__int64 *)a1[1], (__int64)&v10) >= 0 )
  {
    v5 = (_QWORD *)*a1;
    v6 = 0;
    v7 = *(_QWORD *)(*a1 + 8LL);
    if ( v7 != *(_QWORD *)(*a1 + 24LL)
      || (v6 = CTSimpleArray<CAnimationQueueItem,4294967294,CTPolicyCoTaskMem<CAnimationQueueItem>,CSimpleArrayStandardCompareHelper<CAnimationQueueItem>,CSimpleArrayStandardMergeHelper<CAnimationQueueItem>>::_EnsureCapacity(
                 *a1,
                 v7 + 1),
          v6 >= 0) )
    {
      v8 = (_OWORD *)((++v5[1] << 6) + *v5 - 64LL);
      if ( v8 )
      {
        *v8 = *a3;
        v8[1] = a3[1];
        v8[2] = a3[2];
        v8[3] = a3[3];
      }
    }
    *(_DWORD *)a1[2] = v6;
  }
  return *(_DWORD *)a1[2] >= 0;
}
