/*
 * XREFs of ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x1804F5638
 * Callers:
 *     ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ @ 0x1804F57CC (-NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x1804F603C (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 * Callees:
 *     ?CHeapBuffer_InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@IIPEAPEAI@Z @ 0x1804F5214 (-CHeapBuffer_InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectU.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x1804F5BB8 (-SwitchToHeap@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@AEAAJI.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
        DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> *this,
        unsigned int uIndex,
        unsigned int **ppNewItem)
{
  unsigned int v3; // eax
  __int64 v4; // r14
  unsigned int v7; // ebp
  int v8; // ebx
  int inserted; // eax
  unsigned int *v10; // rsi
  unsigned int *ptr; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_DWORD *)this & 0xFFFFFFF;
  v4 = uIndex;
  v7 = v3 + 1;
  if ( v3 + 1 < v3 || v7 > 0xFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v8 = 0;
    if ( (*(_DWORD *)this & 0x10000000) == 0 && (*(_DWORD *)this & 0xFFFFFFF) == 4 )
      v8 = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::SwitchToHeap(
             this,
             v7);
    if ( v8 >= 0 )
    {
      if ( (*(_DWORD *)this & 0x10000000) != 0 )
      {
        inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::CHeapBuffer_InsertPtr(
                     this,
                     v4,
                     v7,
                     &ptr);
        v10 = ptr;
        v8 = inserted;
      }
      else
      {
        v8 = 0;
        v10 = (unsigned int *)&this->8 + v4;
      }
      if ( v8 >= 0 )
      {
        memmove(v10 + 1, v10, 4LL * ((*(_DWORD *)this & 0xFFFFFFF) - (unsigned int)v4));
        *(_DWORD *)this ^= (v7 ^ *(_DWORD *)this) & 0xFFFFFFF;
        if ( (*(_DWORD *)this & 0x20000000) != 0 )
          *v10 = 0;
        *ppNewItem = v10;
      }
    }
  }
  return (unsigned int)v8;
}
