/*
 * XREFs of IPSecCapabilityHasIPsecOffloadV1 @ 0x1C00913C4
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x1C00911F0 (IPSecSetOffloadInterfaceParams.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPSecCapabilityHasIPsecOffloadV1(__int64 a1)
{
  unsigned int v2; // r8d
  int v3; // ecx
  int v4; // ecx
  bool result; // al

  result = 0;
  if ( a1 )
  {
    v2 = *(_DWORD *)(a1 + 24);
    v3 = v2 | (v2 >> 2);
    if ( (v3 & 0x3000) != 0
      && (((unsigned __int8)v2 | (unsigned __int8)((v2 | (v2 >> 2)) >> 4)) & 3) != 0
      && (v3 & 0x300) != 0 )
    {
      return 1;
    }
    v4 = *(_DWORD *)(a1 + 20) | (*(_DWORD *)(a1 + 20) >> 2);
    if ( (v4 & 0x300) != 0 && (v4 & 3) != 0 && (v4 & 0x30) != 0 )
      return 1;
  }
  return result;
}
