/*
 * XREFs of ??$_MergeThem@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAXAEBVPinnedOrderCompare@CExtensionStateManager@@_K1@Z @ 0x1804BA4D0
 * Callers:
 *     ??$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAXAEBVPinnedOrderCompare@CExtensionStateManager@@_K1@Z @ 0x1804BA0CC (--$_MergeSort@VPinnedOrderCompare@CExtensionStateManager@@@-$CTSimpleArray@UEXTENSION_STATE@@$0P.c)
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

void __fastcall CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_MergeThem<CExtensionStateManager::PinnedOrderCompare>(
        CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *this,
        const CExtensionStateManager::PinnedOrderCompare *iFirst,
        unsigned __int64 cElems,
        unsigned __int64 tcompare)
{
  EXTENSION_STATE *v5; // rdi
  unsigned __int64 v7; // rsi
  size_t v8; // rbx
  unsigned __int64 v9; // r15
  char v10; // si
  __int64 v11; // rbp
  __int64 v12; // r14
  unsigned int *p_dwPinnedOrder; // rbx
  EXTENSION_STATE *v14; // rdx
  unsigned __int64 v15; // [rsp+60h] [rbp+8h]
  __int64 v16; // [rsp+68h] [rbp+10h]

  v5 = &this->_parray[cElems];
  v7 = tcompare >> 1;
  v8 = tcompare >> 1;
  v15 = tcompare >> 1;
  memcpy_0(this->_parrayT, v5, v8 * 528);
  v16 = 0LL;
  v9 = v7;
  v10 = 0;
  v11 = 0LL;
  v12 = 0LL;
  p_dwPinnedOrder = &v5[v8].dwPinnedOrder;
  do
  {
    v14 = &this->_parrayT[v12];
    if ( v14->dwPinnedOrder <= *p_dwPinnedOrder )
    {
      memmove(v5, v14, 0x210uLL);
      ++v11;
      ++v5;
      ++v16;
      ++v12;
      if ( v16 == v15 )
        v10 = 1;
    }
    else
    {
      memmove(v5, p_dwPinnedOrder - 131, 0x210uLL);
      ++v11;
      ++v5;
      ++v9;
      p_dwPinnedOrder += 132;
      if ( v9 == tcompare )
      {
        memcpy_0(v5, &this->_parrayT[v12], 528 * (tcompare - v11));
        v10 = 1;
      }
    }
  }
  while ( !v10 );
}
