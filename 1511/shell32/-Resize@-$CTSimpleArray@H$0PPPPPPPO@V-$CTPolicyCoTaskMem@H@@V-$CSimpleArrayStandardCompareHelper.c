/*
 * XREFs of ?Resize@?$CTSimpleArray@H$0PPPPPPPO@V?$CTPolicyCoTaskMem@H@@V?$CSimpleArrayStandardCompareHelper@H@@V?$CSimpleArrayStandardMergeHelper@H@@@@QEAAJ_KAEBH@Z @ 0x1805C8AC8
 * Callers:
 *     ?MigrateItems@CEmptyColumnCollapseMigrationHandler@@UEAAJPEAUICellArrayManager@@0PEAUIItemCellAssignor@@@Z @ 0x1805C8780 (-MigrateItems@CEmptyColumnCollapseMigrationHandler@@UEAAJPEAUICellArrayManager@@0PEAUIItemCellAs.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@@@QEAAJ_K0@Z @ 0x1805BD604 (-_EnsureCapacity@-$CTSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@W4DIS.c)
 */

__int64 __fastcall CTSimpleArray<int,4294967294,CTPolicyCoTaskMem<int>,CSimpleArrayStandardCompareHelper<int>,CSimpleArrayStandardMergeHelper<int>>::Resize(
        _QWORD *a1,
        unsigned __int64 a2,
        _DWORD *a3)
{
  unsigned __int64 v3; // rbx
  int v5; // edx
  _DWORD *v8; // r8

  v3 = a1[1];
  v5 = 0;
  if ( a2 > v3 )
  {
    v5 = CTSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CTPolicyCoTaskMem<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>::_EnsureCapacity(
           (__int64)a1,
           a2);
    if ( v5 >= 0 )
    {
      for ( a1[1] = a2; v3 < a1[1]; ++v3 )
      {
        v8 = (_DWORD *)(*a1 + 4 * v3);
        if ( v8 )
          *v8 = *a3;
      }
    }
  }
  return (unsigned int)v5;
}
