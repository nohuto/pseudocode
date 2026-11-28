/*
 * XREFs of ?SwitchToHeap@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x1804F5BB8
 * Callers:
 *     ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1804F53A8 (-Initialize@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x1804F5638 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEA.c)
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x180127FC0 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::SwitchToHeap(
        DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0> *this,
        unsigned int uMinCapacity)
{
  unsigned int v2; // ebx
  unsigned int v3; // ebp
  unsigned __int64 v5; // rax
  unsigned int *v6; // rax
  unsigned int *v7; // r14
  $5E6C83E06A1F20A08414FD47D4607B3C *v8; // rsi
  $5E6C83E06A1F20A08414FD47D4607B3C *pData; // rdx

  v2 = 0;
  v3 = uMinCapacity;
  if ( !uMinCapacity )
    v3 = 0;
  v5 = 4LL * v3;
  if ( v5 <= 0xFFFFFFFF )
  {
    v6 = (unsigned int *)DirectUI::HAlloc((unsigned int)v5);
    v7 = v6;
    if ( v6 )
    {
      v8 = &this->8;
      if ( (*(_DWORD *)this & 0x10000000) != 0 )
        pData = ($5E6C83E06A1F20A08414FD47D4607B3C *)v8->_Heap._pData;
      else
        pData = &this->8;
      memcpy_0(v6, pData, 4LL * (*(_DWORD *)this & 0xFFFFFFF));
      *(_DWORD *)this |= 0x10000000u;
      v8->_Heap._pData = v7;
      this->_Heap._uCapacity = v3;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v2;
}
