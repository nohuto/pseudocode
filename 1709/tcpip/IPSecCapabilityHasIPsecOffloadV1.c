/*
 * XREFs of IPSecCapabilityHasIPsecOffloadV1 @ 0x1C000F004
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C000EE1C (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecCapabilityHasIPsecOffloadV1(__int64 a1)
{
  unsigned int v1; // edx
  unsigned int v2; // edx
  bool result; // al
  unsigned int v4; // r8d

  result = 0;
  if ( a1 )
  {
    v1 = *(_DWORD *)(a1 + 24);
    if ( ((v1 | (v1 >> 2)) & 0x3000) != 0 )
    {
      v4 = v1 | (v1 >> 2);
      if ( (((unsigned __int8)v1 | (unsigned __int8)(v4 >> 4)) & 3) != 0 && (v4 & 0x300) != 0 )
        return 1;
    }
    v2 = *(_DWORD *)(a1 + 20);
    if ( ((v2 | (v2 >> 2)) & 0x300) != 0
      && (((unsigned __int8)v2 | (unsigned __int8)(v2 >> 2)) & 3) != 0
      && (((unsigned __int8)v2 | (unsigned __int8)(v2 >> 2)) & 0x30) != 0 )
    {
      return 1;
    }
  }
  return result;
}
