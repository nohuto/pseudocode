/*
 * XREFs of Ipv4AddressScope @ 0x1C004A600
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C002B2B4 (IppCreateSortedAddressPairsEx.c)
 *     AleInspectTcpDatagram @ 0x1C0067364 (AleInspectTcpDatagram.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C009D090 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 * Callees:
 *     <none>
 */

SCOPE_LEVEL __stdcall Ipv4AddressScope(const UCHAR *Address)
{
  int v1; // eax
  int *v2; // rcx
  SCOPE_LEVEL result; // eax
  int v4; // ecx
  int v5; // [rsp+8h] [rbp+8h] BYREF
  int v6; // [rsp+10h] [rbp+10h] BYREF

  v1 = *(_DWORD *)Address;
  v5 = v1;
  if ( v1 == -1 )
    return 2;
  v2 = &v5;
  if ( (v1 & 0xF0) != 0xE0 )
  {
    if ( ((unsigned __int8)&v5 & 3) != 0 )
    {
      v6 = v1;
      v2 = &v6;
    }
    if ( (unsigned __int16)*v2 != 0xFEA9 && (unsigned __int8)*v2 != 127 )
      return 14;
    return 2;
  }
  if ( ((unsigned __int8)&v5 & 3) != 0 )
  {
    v6 = v1;
    v2 = &v6;
  }
  v4 = *v2;
  if ( (v4 & 0xFFFFFF) == 0xE0 )
    return 2;
  if ( (_WORD)v4 == 0xFFEF )
    return 4;
  result = ScopeLevelGlobal;
  if ( (_BYTE)v4 == 0xEF )
    return 5;
  return result;
}
