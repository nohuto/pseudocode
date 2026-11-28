/*
 * XREFs of ??$_Add@I@?$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCPropVariant@@@@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@V?$CSimpleArrayStandardMergeHelper@VCPropVariant@@@@@@QEAAJIPEA_K@Z @ 0x180455748
 * Callers:
 *     ?AddExtraStringData@CQosRecorder@@UEAAJPEBG@Z @ 0x180456040 (-AddExtraStringData@CQosRecorder@@UEAAJPEBG@Z.c)
 *     ?AddExtraUint32Data@CQosRecorder@@UEAAJI@Z @ 0x1804560F0 (-AddExtraUint32Data@CQosRecorder@@UEAAJI@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCPropVariant@@@@V?$CSimpleArrayStandardCompareHelper@VCPropVariant@@@@V?$CSimpleArrayStandardMergeHelper@VCPropVariant@@@@@@QEAAJ_K0@Z @ 0x1803FE2B4 (-_EnsureCapacity@-$CTSimpleArray@VCPropVariant@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCPropVariant@@@.c)
 */

__int64 __fastcall CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::_Add<unsigned int>(
        _QWORD *a1,
        int a2,
        _QWORD *a3)
{
  __int64 v6; // rdx
  int v7; // r8d
  __int64 v8; // rax

  if ( a3 )
    *a3 = 0LL;
  v6 = a1[1];
  v7 = 0;
  if ( v6 != a1[3]
    || (v7 = CTSimpleArray<CPropVariant,4294967294,CTPolicyCoTaskMem<CPropVariant>,CSimpleArrayStandardCompareHelper<CPropVariant>,CSimpleArrayStandardMergeHelper<CPropVariant>>::_EnsureCapacity(
               (__int64)a1,
               v6 + 1),
        v7 >= 0) )
  {
    ++a1[1];
    v8 = *a1 + 8 * (3LL * a1[1] - 3);
    if ( v8 )
    {
      *(_DWORD *)(v8 + 8) = a2;
      *(_WORD *)v8 = 19;
    }
    if ( a3 )
      *a3 = a1[1] - 1LL;
  }
  return (unsigned int)v7;
}
