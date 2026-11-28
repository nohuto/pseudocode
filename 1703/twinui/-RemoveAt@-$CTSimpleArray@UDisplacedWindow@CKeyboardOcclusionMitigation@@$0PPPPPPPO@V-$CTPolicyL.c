/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UDisplacedWindow@CKeyboardOcclusionMitigation@@$0PPPPPPPO@V?$CTPolicyLocalMem@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardCompareHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@V?$CSimpleArrayStandardMergeHelper@UDisplacedWindow@CKeyboardOcclusionMitigation@@@@@@QEAAJ_K@Z @ 0x1802E0DF4
 * Callers:
 *     ?_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ @ 0x1802E11F0 (-_PruneDestroyedWindows@CKeyboardOcclusionMitigation@@AEAAXXZ.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x1802E1290 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow>>::RemoveAt(
        CTSimpleArray<CKeyboardOcclusionMitigation::DisplacedWindow,4294967294,CTPolicyLocalMem<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardCompareHelper<CKeyboardOcclusionMitigation::DisplacedWindow>,CSimpleArrayStandardMergeHelper<CKeyboardOcclusionMitigation::DisplacedWindow> > *this,
        unsigned __int64 iElem)
{
  unsigned __int64 celem; // r8

  celem = this->_celem;
  if ( iElem >= celem )
    return 2147650721LL;
  if ( iElem != celem - 1 )
    memmove(&this->_parray[iElem], &this->_parray[iElem + 1], 48 * (celem - iElem) - 48);
  --this->_celem;
  return 0LL;
}
