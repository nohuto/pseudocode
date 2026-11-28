/*
 * XREFs of PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0013330
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0005A80 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0005B20 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006D28 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciD3ColdSupportInterface_SetD3ColdSupport(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 (__fastcall *v4)(_QWORD, __int64); // rax

  v2 = a2;
  if ( *(_DWORD *)(a1 + 1204) == 1 )
  {
    LOBYTE(v4) = WPP_RECORDER_SF_q(
                   *(_QWORD *)(*(_QWORD *)(a1 + 80) + 728LL),
                   4u,
                   6u,
                   0x21u,
                   (__int64)&WPP_035a1934bd6f3fe4f82d2e36c7d5609c_Traceguids,
                   a1);
  }
  else
  {
    v4 = *(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 1376);
    if ( v4 )
      LOBYTE(v4) = v4(*(_QWORD *)(a1 + 1352), a2);
    if ( v2 )
    {
      if ( *(_DWORD *)(a1 + 1204) != 3 )
        LOBYTE(v4) = PciBus_PowerDereference(*(volatile signed __int32 **)(a1 + 80), 0);
      *(_DWORD *)(a1 + 1204) = 3;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 1204) == 3 )
        LOBYTE(v4) = PciBus_PowerReference(*(_QWORD *)(a1 + 80), 0);
      *(_DWORD *)(a1 + 1204) = 2;
    }
  }
  return (char)v4;
}
