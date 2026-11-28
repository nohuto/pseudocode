/*
 * XREFs of PciProbeForRequirements @ 0x1C0002C20
 * Callers:
 *     PciProcessNewDevice @ 0x1C0031300 (PciProcessNewDevice.c)
 * Callees:
 *     ExpressPortObffEnable @ 0x1C000265C (ExpressPortObffEnable.c)
 *     PciDisconnectDevice @ 0x1C0002CF0 (PciDisconnectDevice.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005AFC (WPP_RECORDER_SF_DD.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     PciEnableSriovDecodes @ 0x1C0018A58 (PciEnableSriovDecodes.c)
 */

__int64 __fastcall PciProbeForRequirements(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  int v5; // edx

  PciDisconnectDevice();
  v2 = (**(__int64 (__fastcall ***)(__int64, __int64))(a1 + 1456))(a1, a1 + 424);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v5 = (*(_DWORD *)(a1 + 28) >> 5) & 7;
    LOBYTE(v5) = 5;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL),
      v5,
      6,
      15,
      (__int64)&WPP_0d77df66ebb32cc93409f3f114902e5a_Traceguids,
      *(_BYTE *)(a1 + 28) & 0x1F,
      (*(_DWORD *)(a1 + 28) >> 5) & 7);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         a1 + 62,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 0LL);
  *(_WORD *)(a1 + 62) = 0;
  v3 = *(_QWORD *)(a1 + 136);
  if ( v3 )
  {
    if ( *(_BYTE *)(v3 + 238) )
      PciEnableSriovDecodes(a1);
    ExpressPortObffEnable(*(int **)(a1 + 136));
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x400uLL);
  return v2;
}
