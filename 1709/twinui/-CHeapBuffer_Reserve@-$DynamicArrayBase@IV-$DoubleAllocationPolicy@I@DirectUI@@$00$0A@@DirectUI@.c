/*
 * XREFs of ?CHeapBuffer_Reserve@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x1804B91C4
 * Callers:
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x1804B95CC (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEA.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800ED9D8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HReAlloc@DirectUI@@YAPEAXPEAX_K@Z @ 0x1802BBB1C (-HReAlloc@DirectUI@@YAPEAXPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::CHeapBuffer_Reserve(
        DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> *pThis,
        unsigned int uMinCapacity)
{
  unsigned int v2; // esi
  unsigned __int64 v4; // rax
  unsigned int v5; // edi
  SIZE_T v6; // rdx
  unsigned __int64 v7; // rax
  unsigned int *pData; // rcx
  unsigned int *v9; // rax
  unsigned int *v11; // rax

  v2 = 0;
  if ( uMinCapacity > pThis->_Heap._uCapacity )
  {
    v4 = 2LL * pThis->_Heap._uCapacity;
    if ( v4 > 0xFFFFFFFF || (v5 = 2 * pThis->_Heap._uCapacity, (unsigned int)v4 < uMinCapacity) )
      v5 = uMinCapacity;
    v6 = 0xFFFFFFFFLL;
    v7 = 4LL * v5;
    if ( v7 <= 0xFFFFFFFF )
      v6 = (unsigned int)v7;
    v2 = v7 > 0xFFFFFFFF ? 0x80070216 : 0;
    if ( v7 <= 0xFFFFFFFF )
    {
      pData = pThis->_Heap._pData;
      if ( pData )
      {
        v9 = (unsigned int *)DirectUI::HReAlloc(pData, v6);
        if ( !v9 )
          return 2147942414LL;
        pThis->_Heap._pData = v9;
      }
      else
      {
        v11 = (unsigned int *)DirectUI::HAlloc((unsigned int)v6);
        pThis->_Heap._pData = v11;
        if ( !v11 )
          return 2147942414LL;
      }
    }
    pThis->_Heap._uCapacity = v5;
  }
  return v2;
}
