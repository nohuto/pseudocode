/*
 * XREFs of ??$_InsertAt@AEBUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJAEBUEXTENSION_STATE@@_K@Z @ 0x1804837C4
 * Callers:
 *     ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x180485C40 (-InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@.c)
 * Callees:
 *     ??$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAX_KAEBUEXTENSION_STATE@@@Z @ 0x180483868 (--$_InternalSetAtIndex@AEBUEXTENSION_STATE@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTP.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJ_K0@Z @ 0x180486A58 (-_EnsureCapacity@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UEXTENSION_ST.c)
 */

__int64 __fastcall CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InsertAt<EXTENSION_STATE const &>(
        CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *this,
        const EXTENSION_STATE *t,
        unsigned __int64 iElem)
{
  unsigned __int64 celem; // rax
  int v4; // edi
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rax

  celem = this->_celem;
  v4 = 0;
  if ( iElem >= celem )
    celem = iElem;
  v8 = celem + 1;
  if ( celem + 1 <= this->_celemCapacity
    || (v4 = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_EnsureCapacity(
               this,
               celem + 1,
               iElem),
        v4 >= 0) )
  {
    v9 = this->_celem;
    if ( iElem < v9 )
      memmove(&this->_parray[iElem + 1], &this->_parray[iElem], 528 * (v9 - iElem));
    this->_celem = v8;
    if ( v4 >= 0 )
      CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InternalSetAtIndex<EXTENSION_STATE const &>(
        this,
        iElem,
        t);
  }
  return (unsigned int)v4;
}
