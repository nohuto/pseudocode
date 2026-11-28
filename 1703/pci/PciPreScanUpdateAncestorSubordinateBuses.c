/*
 * XREFs of PciPreScanUpdateAncestorSubordinateBuses @ 0x1C00513C4
 * Callers:
 *     PciPreScanBus @ 0x1C002F0F0 (PciPreScanBus.c)
 * Callees:
 *     WPP_RECORDER_SF_DqD @ 0x1C00143D0 (WPP_RECORDER_SF_DqD.c)
 *     PciExtendBusNumberRange @ 0x1C004C744 (PciExtendBusNumberRange.c)
 */

void __fastcall PciPreScanUpdateAncestorSubordinateBuses(__int64 a1, unsigned __int8 a2)
{
  __int64 v4; // rbx
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+38h] [rbp-10h]

  if ( a1 )
  {
    v4 = a1;
    do
    {
      if ( !*(_QWORD *)(v4 + 96) )
        break;
      if ( a2 <= (unsigned int)(unsigned __int8)*(_DWORD *)(v4 + 248) )
        break;
      LODWORD(v6) = a2 | *(_DWORD *)(v4 + 244) & 0xFFFF00;
      LODWORD(v5) = *(_DWORD *)(v4 + 244);
      WPP_RECORDER_SF_DqD(
        *(_QWORD *)(a1 + 728),
        a2,
        4u,
        0x18u,
        (__int64)&WPP_a50cbecf588034aff4a8db4d1ef270f0_Traceguids,
        v5,
        v4,
        v6);
      PciExtendBusNumberRange(*(_QWORD *)(v4 + 96), a2);
      v4 = *(_QWORD *)(v4 + 56);
    }
    while ( v4 );
  }
}
