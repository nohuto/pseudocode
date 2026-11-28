/*
 * XREFs of ?CHeapBuffer_InsertPtr@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@IIPEAPEAUtagPOINT@@@Z @ 0x1802E78D0
 * Callers:
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802E7CDC (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x180127FC0 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HReAlloc@DirectUI@@YAPEAXPEAX_K@Z @ 0x1802E7C5C (-HReAlloc@DirectUI@@YAPEAXPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::CHeapBuffer_InsertPtr(
        DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *pThis,
        unsigned int uIndex,
        unsigned int uNewSize,
        CEndpointMonitor ***ppNewItem)
{
  int v4; // ebx
  __int64 v5; // rbp
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rax
  CEndpointMonitor **pData; // rcx
  CEndpointMonitor **v11; // rax
  CEndpointMonitor **v12; // rax

  v4 = 0;
  v5 = uIndex;
  if ( uNewSize > pThis->_Heap._uCapacity )
  {
    v8 = 2LL * pThis->_Heap._uCapacity;
    if ( v8 > 0xFFFFFFFF || (unsigned int)v8 < uNewSize )
      LODWORD(v8) = uNewSize;
    v9 = 8LL * (unsigned int)v8;
    if ( v9 > 0xFFFFFFFF )
    {
      v4 = -2147024362;
    }
    else
    {
      pData = pThis->_Heap._pData;
      if ( pData )
      {
        v11 = (CEndpointMonitor **)DirectUI::HReAlloc(pData, (unsigned int)v9);
        if ( !v11 )
          return (unsigned int)-2147024882;
        pThis->_Heap._pData = v11;
      }
      else
      {
        v12 = (CEndpointMonitor **)DirectUI::HAlloc((unsigned int)v9);
        pThis->_Heap._pData = v12;
        if ( !v12 )
          return (unsigned int)-2147024882;
      }
    }
    pThis->_Heap._uCapacity = v8;
  }
  if ( v4 >= 0 )
    *ppNewItem = &pThis->_Heap._pData[v5];
  return (unsigned int)v4;
}
