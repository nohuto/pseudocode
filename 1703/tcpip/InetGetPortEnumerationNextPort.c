/*
 * XREFs of InetGetPortEnumerationNextPort @ 0x1C007C9CC
 * Callers:
 *     UdpEnumerateEndpoints @ 0x1C007B1AC (UdpEnumerateEndpoints.c)
 *     InetBeginEnumeratePortPool @ 0x1C007C758 (InetBeginEnumeratePortPool.c)
 *     InetContinueEnumeratePortPool @ 0x1C019FF1C (InetContinueEnumeratePortPool.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetGetPortEnumerationNextPort(__int64 a1, int a2)
{
  ULONG SetBits; // edx
  unsigned int v4; // ecx
  unsigned __int16 v5; // r8

  SetBits = RtlFindSetBits((PRTL_BITMAP)(a1 + 216), 1u, a2 + 1);
  if ( SetBits != -1 )
  {
    v4 = *(_DWORD *)(a1 + 156);
    v5 = __ROR2__(v4, 8);
    if ( v5 )
    {
      if ( (unsigned __int16)SetBits >= v5 && (unsigned __int16)SetBits <= (unsigned __int16)(v5 + HIWORD(v4) - 1) )
      {
        SetBits = HIWORD(v4) + (unsigned __int16)__ROR2__(v4, 8);
        if ( SetBits > 0xFFFF )
          return 0;
      }
    }
  }
  return SetBits;
}
