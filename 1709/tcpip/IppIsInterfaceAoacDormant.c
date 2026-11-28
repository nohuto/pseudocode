/*
 * XREFs of IppIsInterfaceAoacDormant @ 0x1C0167218
 * Callers:
 *     IppTimeout @ 0x1C001E400 (IppTimeout.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C006C448 (IppHandleAddressLifetimeTimeout.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsInterfaceAoacDormant(__int64 a1)
{
  char v2; // al
  char v3; // r8

  v2 = NetioNcmFastCheckIsAoAcCapable(a1);
  v3 = 0;
  if ( v2 && (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 0x1000) != 0 )
    return (*(_BYTE *)(a1 + 404) & 8) != 0;
  return v3;
}
