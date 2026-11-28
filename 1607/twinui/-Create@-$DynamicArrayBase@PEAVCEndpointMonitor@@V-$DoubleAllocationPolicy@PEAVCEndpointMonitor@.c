/*
 * XREFs of ?Create@?$DynamicArrayBase@PEAVCEndpointMonitor@@V?$DoubleAllocationPolicy@PEAVCEndpointMonitor@@@DirectUI@@$00$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x180569F84
 * Callers:
 *     ??0CEndpointManager@@QEAA@PEAUHWND__@@@Z @ 0x180569D64 (--0CEndpointManager@@QEAA@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18002CC14 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x18056A67C (-SwitchToHeap@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>::Create(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  void *v7; // rdx
  int v8; // esi
  DirectUI *v9; // rcx

  *a3 = 0LL;
  v4 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v5 = v4;
  if ( !v4 )
    return 2147942414LL;
  *(_DWORD *)v4 &= 0x80000000;
  v4[1] = 0LL;
  v4[2] = 0LL;
  v8 = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::SwitchToHeap(v4, 100LL);
  if ( v8 >= 0 )
  {
    *a3 = v5;
    return 0LL;
  }
  else
  {
    if ( (*(_DWORD *)v5 & 0x10000000) != 0 )
    {
      v9 = (DirectUI *)v5[1];
      if ( v9 )
      {
        DirectUI::HFree(v9, v7);
        v5[1] = 0LL;
      }
      *((_DWORD *)v5 + 4) = 0;
    }
    *(_DWORD *)v5 &= 0xE0000000;
    DirectUI::HFree((DirectUI *)v5, v7);
    return (unsigned int)v8;
  }
}
