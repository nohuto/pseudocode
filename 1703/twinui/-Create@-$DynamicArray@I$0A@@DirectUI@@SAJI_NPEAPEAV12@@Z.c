/*
 * XREFs of ?Create@?$DynamicArray@I$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x1804F52C8
 * Callers:
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x1804F603C (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C271C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1801A5340 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1804F53A8 (-Initialize@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N.c)
 */

__int64 __fastcall DirectUI::DynamicArray<unsigned int,0>::Create(
        unsigned int ppArray,
        bool uCapacity,
        DirectUI::DynamicArray<unsigned int,0> **fZeroData)
{
  DirectUI::DynamicArray<unsigned int,0> *v3; // rbp
  DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> *v5; // rax
  DirectUI::DynamicArray<unsigned int,0> *v6; // rbx
  int v7; // edi
  unsigned int *pData; // rcx

  v3 = 0LL;
  v5 = (DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> *)DirectUI::HAllocAndZero(0x18uLL);
  v6 = (DirectUI::DynamicArray<unsigned int,0> *)v5;
  if ( v5 )
  {
    v7 = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Initialize(
           v5,
           0,
           1);
    if ( v7 >= 0 )
    {
      v3 = v6;
      v7 = 0;
    }
    else
    {
      if ( (*(_DWORD *)&v6->DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> & 0x10000000) != 0 )
      {
        pData = v6->_Heap._pData;
        if ( pData )
        {
          DirectUI::HFree(pData);
          v6->_Heap._pData = 0LL;
        }
        v6->_Heap._uCapacity = 0;
      }
      *(_DWORD *)&v6->DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> &= 0xE0000000;
      DirectUI::HFree(v6);
    }
    if ( v7 >= 0 )
    {
      *fZeroData = v3;
      return (unsigned int)v7;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  *fZeroData = 0LL;
  return (unsigned int)v7;
}
