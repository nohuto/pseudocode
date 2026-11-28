/*
 * XREFs of ?SwitchToHeap@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x18056A67C
 * Callers:
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1803F51B8 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1803F5234 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?Create@?$DynamicArrayBase@PEAVCEndpointMonitor@@V?$DoubleAllocationPolicy@PEAVCEndpointMonitor@@@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x180569F84 (-Create@-$DynamicArrayBase@PEAVCEndpointMonitor@@V-$DoubleAllocationPolicy@PEAVCEndpointMonitor@.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18003B1F8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::SwitchToHeap(
        _DWORD *a1,
        unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // ebp
  unsigned __int64 v5; // rax
  void *v6; // rax
  const void *v7; // r14
  const void **v8; // rsi
  const void *v9; // rdx

  v2 = 0;
  v4 = 0;
  if ( a2 )
    v4 = a2;
  v5 = 8LL * v4;
  if ( v5 <= 0xFFFFFFFF )
  {
    v6 = DirectUI::HAlloc((DirectUI *)(unsigned int)v5);
    v7 = v6;
    if ( v6 )
    {
      v8 = (const void **)(a1 + 2);
      if ( (*a1 & 0x10000000) != 0 )
        v9 = *v8;
      else
        v9 = a1 + 2;
      memcpy_0(v6, v9, 8LL * (*a1 & 0xFFFFFFF));
      *a1 |= 0x10000000u;
      *v8 = v7;
      a1[4] = v4;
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
