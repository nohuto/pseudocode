/*
 * XREFs of WfpIsNextHeaderIPsec @ 0x1C0147050
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C00485C0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     IppIsUdpEspPacket @ 0x1C01739F4 (IppIsUdpEspPacket.c)
 */

_BOOL8 __fastcall WfpIsNextHeaderIPsec(int a1, __int64 a2, __int64 a3)
{
  BOOL v3; // ebx
  int v4; // ecx

  if ( (a1 & 0xFFFFFFFB) != 0 )
  {
    return (unsigned int)(*(_DWORD *)(a2 + 44) - 50) <= 1;
  }
  else
  {
    v4 = *(_DWORD *)(a2 + 44);
    v3 = (unsigned int)(v4 - 50) <= 1;
    if ( v4 == 17 && (unsigned __int8)IppIsUdpEspPacket(*(PNET_BUFFER *)(a3 + 8)) )
      return 1;
  }
  return v3;
}
