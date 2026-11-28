/*
 * XREFs of PmExtractFirmwareRevision @ 0x1C001D394
 * Callers:
 *     PmStartDevice @ 0x1C00053CC (PmStartDevice.c)
 * Callees:
 *     PmAnsiToUnicodeString @ 0x1C001CFC0 (PmAnsiToUnicodeString.c)
 */

__int64 __fastcall PmExtractFirmwareRevision(__int64 a1, _UNICODE_STRING *a2)
{
  unsigned int v2; // r9d
  unsigned int v3; // r8d

  v2 = 0;
  v3 = 0;
  if ( *(_BYTE *)(a1 + 9) )
  {
    while ( *(_BYTE *)(32 * (v3 + 1LL) + a1) != *(_BYTE *)(a1 + 10) )
    {
      if ( ++v3 >= *(unsigned __int8 *)(a1 + 9) )
        return v2;
    }
    return (unsigned int)PmAnsiToUnicodeString((CHAR *)(32LL * v3 + a1 + 40), a2);
  }
  return v2;
}
