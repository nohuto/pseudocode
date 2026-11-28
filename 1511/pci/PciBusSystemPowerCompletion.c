/*
 * XREFs of PciBusSystemPowerCompletion @ 0x1C000ED30
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ArmForWake @ 0x1C0006A30 (PciBus_ArmForWake.c)
 *     PciBus_PowerStateM @ 0x1C000F244 (PciBus_PowerStateM.c)
 */

__int64 __fastcall PciBusSystemPowerCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *(_DWORD *)(v3 + 24);
  *(_BYTE *)(v3 + 3) |= 1u;
  v6 = *(_QWORD *)(a3 + 96);
  *(_QWORD *)(a3 + 360) = a2;
  if ( !v6 || *(_BYTE *)(v6 + 12) != 2 )
  {
    if ( v5 == 1 )
    {
      PciBus_PowerStateM(a3, 2LL);
      if ( (*(_DWORD *)(a3 + 608) & 0x80u) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a3 + 608), 0xFFFFFF7F);
        IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a3 + 232), BusRelations);
      }
      v7 = *(_QWORD *)(a3 + 96);
      if ( v7 )
      {
        v8 = *(_QWORD *)(v7 + 672);
        if ( v8 )
        {
          if ( ((*(_DWORD *)v8 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v8 + 1296) )
            PciBus_ArmForWake(a3);
        }
      }
    }
    else
    {
      PciBus_PowerStateM(a3, 3LL);
      if ( v5 == 5 )
        _InterlockedOr((volatile signed __int32 *)(a3 + 608), 0x80u);
    }
  }
  return 3221225494LL;
}
