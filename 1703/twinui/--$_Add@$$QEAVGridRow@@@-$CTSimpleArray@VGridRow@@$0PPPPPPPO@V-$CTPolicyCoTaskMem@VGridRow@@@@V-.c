/*
 * XREFs of ??$_Add@$$QEAVGridRow@@@?$CTSimpleArray@VGridRow@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VGridRow@@@@V?$CSimpleArrayStandardCompareHelper@VGridRow@@@@V?$CSimpleArrayStandardMergeHelper@VGridRow@@@@@@QEAAJ$$QEAVGridRow@@PEA_K@Z @ 0x1800F7764
 * Callers:
 *     ?AddRow@GridLayout@@QEAAJPEA_K@Z @ 0x1800F768C (-AddRow@GridLayout@@QEAAJPEA_K@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VGridRow@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VGridRow@@@@V?$CSimpleArrayStandardCompareHelper@VGridRow@@@@V?$CSimpleArrayStandardMergeHelper@VGridRow@@@@@@QEAAJ_K0@Z @ 0x18003DBDC (-_EnsureCapacity@-$CTSimpleArray@VGridRow@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VGridRow@@@@V-$CSimpl.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800F7CAC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPPPPPO@V.c)
 */

__int64 __fastcall CTSimpleArray<GridRow,4294967294,CTPolicyCoTaskMem<GridRow>,CSimpleArrayStandardCompareHelper<GridRow>,CSimpleArrayStandardMergeHelper<GridRow>>::_Add<GridRow &&>(
        CTSimpleArray<GridRow,4294967294,CTPolicyCoTaskMem<GridRow>,CSimpleArrayStandardCompareHelper<GridRow>,CSimpleArrayStandardMergeHelper<GridRow> > *this,
        GridRow *t,
        GridRow *piElemInsertedAt)
{
  unsigned __int64 celem; // rdx
  HRESULT v7; // ebp
  GridRow *v8; // rsi
  Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> *parray; // rbx
  unsigned __int64 v10; // rdi

  if ( piElemInsertedAt )
    *(_QWORD *)&piElemInsertedAt->m_horizontalPadding = 0LL;
  celem = this->_celem;
  v7 = 0;
  if ( celem != this->_celemCapacity
    || (v7 = CTSimpleArray<GridRow,4294967294,CTPolicyCoTaskMem<GridRow>,CSimpleArrayStandardCompareHelper<GridRow>,CSimpleArrayStandardMergeHelper<GridRow>>::_EnsureCapacity(
               this,
               celem + 1,
               piElemInsertedAt),
        v7 >= 0) )
  {
    v8 = &this->_parray[this->_celem++];
    if ( v8 )
    {
      v8->m_horizontalPadding = t->m_horizontalPadding;
      v8->m_rowHeight = t->m_rowHeight;
      v8->m_layoutPosition = t->m_layoutPosition;
      v8->m_items._parray = 0LL;
      v8->m_items._celem = 0LL;
      v8->m_items._parrayT = 0LL;
      v8->m_items._celemCapacity = 0LL;
      parray = t->m_items._parray;
      v10 = t->m_items._celem;
      t->m_items._parray = 0LL;
      t->m_items._celem = 0LL;
      t->m_items._celemCapacity = 0LL;
      CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>>::RemoveAll(&v8->m_items);
      v8->m_items._parray = parray;
      v8->m_items._celem = v10;
      v8->m_items._celemCapacity = v10;
    }
    if ( piElemInsertedAt )
      *(_QWORD *)&piElemInsertedAt->m_horizontalPadding = this->_celem - 1;
  }
  return (unsigned int)v7;
}
