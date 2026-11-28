/*
 * XREFs of PciDeviceRequirementsToBridgeRequirements @ 0x1C0030228
 * Callers:
 *     PciBridgeInterface_Constructor @ 0x1C002FC20 (PciBridgeInterface_Constructor.c)
 *     PciProcessNewDevice @ 0x1C0033490 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDeviceRequirementsToBridgeRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r8
  struct _IO_RESOURCE_DESCRIPTOR *v7; // r10

  if ( *(_BYTE *)(a1 + 44) == 1 )
  {
    v4 = 224LL;
    v5 = 256LL;
    v6 = 288LL;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 44) != 2 )
      return 3221225485LL;
    if ( (*(_BYTE *)(a2 + 292) & 4) != 0 )
    {
      v4 = 256LL;
      v5 = 288LL;
    }
    else
    {
      v4 = 288LL;
      v5 = 256LL;
    }
    v6 = 320LL;
  }
  v7 = (struct _IO_RESOURCE_DESCRIPTOR *)(v5 + a2);
  if ( *(_BYTE *)(v6 + a2 + 1) )
  {
    *(_BYTE *)(a3 + 64) = 0;
    *(_QWORD *)(a3 + 72) = *(unsigned int *)(v6 + a2 + 8);
    *(_QWORD *)(a3 + 80) = *(unsigned int *)(v6 + a2 + 12);
  }
  else
  {
    *(_BYTE *)(a3 + 64) = 1;
  }
  if ( *(_BYTE *)(v4 + a2 + 1) )
  {
    *(_BYTE *)a3 = 0;
    *(_QWORD *)(a3 + 8) = *(unsigned int *)(v4 + a2 + 8);
    *(_QWORD *)(a3 + 16) = *(unsigned int *)(v4 + a2 + 12);
  }
  else
  {
    *(_BYTE *)a3 = 1;
  }
  if ( v7->Type )
  {
    *(_BYTE *)(a3 + 32) = 0;
    *(_QWORD *)(a3 + 40) = RtlIoDecodeMemIoResource(v7, (PULONGLONG)(a3 + 48), 0LL, 0LL);
  }
  else
  {
    *(_BYTE *)(a3 + 32) = 1;
  }
  return 0LL;
}
