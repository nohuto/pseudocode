/*
 * XREFs of IppIsInterfaceAoacDormant @ 0x1C01596B0
 * Callers:
 *     IppTimeout @ 0x1C00236F0 (IppTimeout.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C002670C (IppHandleAddressLifetimeTimeout.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsInterfaceAoacDormant(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // al
  char v6; // r8

  v5 = NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4);
  v6 = 0;
  if ( v5 && (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 0x1000) != 0 )
    return (*(_BYTE *)(a1 + 404) & 8) != 0;
  return v6;
}
