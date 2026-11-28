/*
 * XREFs of ?CHeapBuffer_Reserve@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x1802BB810
 * Callers:
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x180466A60 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800ED9D8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HReAlloc@DirectUI@@YAPEAXPEAX_K@Z @ 0x1802BBB1C (-HReAlloc@DirectUI@@YAPEAXPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::CHeapBuffer_Reserve(
        DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0> *pThis,
        unsigned int uMinCapacity)
{
  unsigned int v2; // esi
  unsigned __int64 v4; // rax
  unsigned int v5; // edi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  CEndpointMonitor **pData; // rcx
  CEndpointMonitor **v9; // rax
  CEndpointMonitor **v11; // rax

  v2 = 0;
  if ( uMinCapacity > pThis->_Heap._uCapacity )
  {
    v4 = 2LL * pThis->_Heap._uCapacity;
    if ( v4 > 0xFFFFFFFF || (v5 = 2 * pThis->_Heap._uCapacity, (unsigned int)v4 < uMinCapacity) )
      v5 = uMinCapacity;
    v6 = 0xFFFFFFFFLL;
    v7 = 8LL * v5;
    if ( v7 <= 0xFFFFFFFF )
      v6 = (unsigned int)v7;
    v2 = v7 > 0xFFFFFFFF ? 0x80070216 : 0;
    if ( v7 <= 0xFFFFFFFF )
    {
      pData = pThis->_Heap._pData;
      if ( pData )
      {
        v9 = (CEndpointMonitor **)DirectUI::HReAlloc(pData, v6);
        if ( !v9 )
          return 2147942414LL;
        pThis->_Heap._pData = v9;
      }
      else
      {
        v11 = (CEndpointMonitor **)DirectUI::HAlloc((unsigned int)v6);
        pThis->_Heap._pData = v11;
        if ( !v11 )
          return 2147942414LL;
      }
    }
    pThis->_Heap._uCapacity = v5;
  }
  return v2;
}
