/*
 * XREFs of InetGetPortEnumerationNextPort @ 0x1C009CDBC
 * Callers:
 *     InetContinueEnumeratePortPool @ 0x1C007FE84 (InetContinueEnumeratePortPool.c)
 *     InetBeginEnumeratePortPool @ 0x1C009CB38 (InetBeginEnumeratePortPool.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetGetPortEnumerationNextPort(__int64 a1, int a2)
{
  ULONG SetBits; // eax
  unsigned int v4; // edx
  unsigned int v5; // ecx
  unsigned __int16 v6; // r8

  SetBits = RtlFindSetBits((PRTL_BITMAP)(a1 + 216), 1u, a2 + 1);
  v4 = SetBits;
  if ( SetBits != -1 )
  {
    v5 = *(_DWORD *)(a1 + 156);
    v6 = __ROR2__(v5, 8);
    if ( v6 )
    {
      if ( (unsigned __int16)SetBits >= v6 && (unsigned __int16)SetBits <= (unsigned __int16)(v6 + HIWORD(v5) - 1) )
      {
        v4 = HIWORD(v5) + (unsigned __int16)__ROR2__(v5, 8);
        if ( v4 > 0xFFFF )
          return 0;
      }
    }
  }
  return v4;
}
