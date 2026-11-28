/*
 * XREFs of ??$_InternalSetAtIndex@AEBUSHELL_ITEM_RESOURCE@@@?$CTSimpleArray@USHELL_ITEM_RESOURCE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_ITEM_RESOURCE@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_ITEM_RESOURCE@@@@@@QEAAX_KAEBUSHELL_ITEM_RESOURCE@@@Z @ 0x18030AB0C
 * Callers:
 *     ?EnumResources@CSimpleItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x18030B2D0 (-EnumResources@CSimpleItemResources@@UEAAJPEAPEAUIEnumResources@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<SHELL_ITEM_RESOURCE,4294967294,CTPolicyCoTaskMem<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardCompareHelper<SHELL_ITEM_RESOURCE>,CSimpleArrayStandardMergeHelper<SHELL_ITEM_RESOURCE>>::_InternalSetAtIndex<SHELL_ITEM_RESOURCE const &>(
        _QWORD *a1,
        __int64 a2,
        _OWORD *a3)
{
  _OWORD *v3; // r9
  __int64 v4; // rax
  __int128 v5; // xmm1

  v3 = (_OWORD *)(*a1 + 536 * a2);
  if ( v3 )
  {
    v4 = 4LL;
    do
    {
      *v3 = *a3;
      v3[1] = a3[1];
      v3[2] = a3[2];
      v3[3] = a3[3];
      v3[4] = a3[4];
      v3[5] = a3[5];
      v3[6] = a3[6];
      v3 += 8;
      v5 = a3[7];
      a3 += 8;
      *(v3 - 1) = v5;
      --v4;
    }
    while ( v4 );
    *v3 = *a3;
    *((_QWORD *)v3 + 2) = *((_QWORD *)a3 + 2);
  }
}
