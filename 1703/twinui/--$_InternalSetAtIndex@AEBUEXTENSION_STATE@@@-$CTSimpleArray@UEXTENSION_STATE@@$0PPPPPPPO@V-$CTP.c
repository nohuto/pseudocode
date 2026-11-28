/*
 * XREFs of ??$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAX_KAEBUEXTENSION_STATE@@@Z @ 0x1804B9DAC
 * Callers:
 *     ??$_InsertAt@AEBUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJAEBUEXTENSION_STATE@@_K@Z @ 0x1804B9D08 (--$_InsertAt@AEBUEXTENSION_STATE@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x1804BEC90 (-_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InternalSetAtIndex<EXTENSION_STATE const &>(
        CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *this,
        unsigned __int64 iElem,
        const EXTENSION_STATE *t)
{
  EXTENSION_STATE *v3; // rax
  __int64 v4; // rcx
  __int128 v5; // xmm1

  v3 = &this->_parray[iElem];
  if ( v3 )
  {
    v4 = 4LL;
    do
    {
      *(_OWORD *)v3->szExtensionId = *(_OWORD *)t->szExtensionId;
      *(_OWORD *)&v3->szExtensionId[8] = *(_OWORD *)&t->szExtensionId[8];
      *(_OWORD *)&v3->szExtensionId[16] = *(_OWORD *)&t->szExtensionId[16];
      *(_OWORD *)&v3->szExtensionId[24] = *(_OWORD *)&t->szExtensionId[24];
      *(_OWORD *)&v3->szExtensionId[32] = *(_OWORD *)&t->szExtensionId[32];
      *(_OWORD *)&v3->szExtensionId[40] = *(_OWORD *)&t->szExtensionId[40];
      *(_OWORD *)&v3->szExtensionId[48] = *(_OWORD *)&t->szExtensionId[48];
      v3 = (EXTENSION_STATE *)((char *)v3 + 128);
      v5 = *(_OWORD *)&t->szExtensionId[56];
      t = (const EXTENSION_STATE *)((char *)t + 128);
      *(_OWORD *)&v3[-1].szExtensionId[256] = v5;
      --v4;
    }
    while ( v4 );
    *(_OWORD *)v3->szExtensionId = *(_OWORD *)t->szExtensionId;
  }
}
