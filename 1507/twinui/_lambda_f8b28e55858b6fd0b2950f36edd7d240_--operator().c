/*
 * XREFs of _lambda_f8b28e55858b6fd0b2950f36edd7d240_::operator() @ 0x1802CD48C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_7ef0ea9c2e23f388ed08c6a6f13243fd_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7ef0ea9c2e23f388ed08c6a6f13243fd_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC598 (--$s_EnumAdaptor@V_lambda_7ef0ea9c2e23f388ed08c6a6f13243fd_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 * Callees:
 *     ??$Enumerate@IPEAVCGridTower@@V_lambda_20e7ec84d1afad526afd88bedd64af02_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_20e7ec84d1afad526afd88bedd64af02_@@@Z @ 0x1802E4C9C (--$Enumerate@IPEAVCGridTower@@V_lambda_20e7ec84d1afad526afd88bedd64af02_@@@SimpleHashTableHelper.c)
 *     ?DeleteEmptyTowers@CGridGroup@@QEAAXXZ @ 0x1802E6358 (-DeleteEmptyTowers@CGridGroup@@QEAAXXZ.c)
 *     ?GetFakeTileCount@CGridGroup@@UEAAIXZ @ 0x1802E6880 (-GetFakeTileCount@CGridGroup@@UEAAIXZ.c)
 *     ?GetTileCount@CGridGroup@@QEAA_KXZ @ 0x1802E6B7C (-GetTileCount@CGridGroup@@QEAA_KXZ.c)
 *     ?SetGroupHeaderVisibility@CGridGroup@@QEAAX_N@Z @ 0x1802E8068 (-SetGroupHeaderVisibility@CGridGroup@@QEAAX_N@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

char __fastcall lambda_f8b28e55858b6fd0b2950f36edd7d240_::operator()(_QWORD **a1, __int64 a2, int *a3)
{
  _QWORD *v5; // rdi
  __int64 v6; // rdx
  int **v7; // rdx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  __int64 *v10; // [rsp+40h] [rbp+18h] BYREF

  v9 = a2;
  CGridGroup::DeleteEmptyTowers((CGridGroup *)a3);
  if ( a3[66] > 0
    || CGridGroup::GetFakeTileCount((CGridGroup *)(a3 + 50))
    || (LOBYTE(v9) = 1,
        v10 = &v9,
        SimpleHashTableHelpers::Enumerate<unsigned int,CGridTower *,_lambda_20e7ec84d1afad526afd88bedd64af02_>(
          a3 + 54,
          &v10),
        !(_BYTE)v9) )
  {
    if ( !CGridGroup::GetTileCount((CGridGroup *)a3) )
      CGridGroup::SetGroupHeaderVisibility((CGridGroup *)a3, 0);
  }
  else
  {
    v5 = *a1;
    v6 = v5[1];
    if ( v6 != v5[3]
      || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                v5,
                v6 + 1) >= 0 )
    {
      v7 = (int **)(*v5 + 8 * v5[1]++);
      if ( v7 )
        *v7 = a3;
    }
  }
  return 1;
}
