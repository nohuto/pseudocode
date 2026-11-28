/*
 * XREFs of PciD3ColdSupportInterface_SetD3ColdSupport @ 0x1C0014A80
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C00029D0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0002A70 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_q @ 0x1C0005C50 (WPP_RECORDER_SF_q.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

char __fastcall PciD3ColdSupportInterface_SetD3ColdSupport(__int64 a1, __int64 a2, int a3, int a4)
{
  char v4; // di
  __int64 (__fastcall *v6)(_QWORD, __int64); // rax

  v4 = a2;
  if ( *(_DWORD *)(a1 + 1204) == 1 )
  {
    LOBYTE(v6) = WPP_RECORDER_SF_q(
                   *(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL),
                   4u,
                   6u,
                   0x21u,
                   (__int64)&WPP_9cf30bf9650b38dc88459b0ce65b0fb3_Traceguids,
                   a1);
  }
  else
  {
    v6 = *(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 1376);
    if ( v6 )
      LOBYTE(v6) = v6(*(_QWORD *)(a1 + 1352), a2);
    if ( v4 )
    {
      if ( *(_DWORD *)(a1 + 1204) != 3 )
        LOBYTE(v6) = PciBus_PowerDereference(*(volatile signed __int32 **)(a1 + 80), 0);
      *(_DWORD *)(a1 + 1204) = 3;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 1204) == 3 )
        LOBYTE(v6) = PciBus_PowerReference(*(_QWORD *)(a1 + 80), 0, a3, a4);
      *(_DWORD *)(a1 + 1204) = 2;
    }
  }
  return (char)v6;
}
