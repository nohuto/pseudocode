/*
 * XREFs of PciKsrGetPersitedCommandRegister @ 0x1C00508F0
 * Callers:
 *     PciType0_GetResources @ 0x1C0005740 (PciType0_GetResources.c)
 *     PciType1_GetResources @ 0x1C0008530 (PciType1_GetResources.c)
 * Callees:
 *     <none>
 */

char __fastcall PciKsrGetPersitedCommandRegister(int a1, int a2, _WORD *a3)
{
  __int64 v3; // r10
  _BYTE *i; // r9
  char result; // al

  v3 = 0LL;
  if ( !PciKsrDataCount )
    return 0;
  for ( i = (_BYTE *)(PciKsrData + 10); *(_DWORD *)(i - 10) != a1 || *(_DWORD *)(i - 6) != a2 || (*i & 1) != 0; i += 12 )
  {
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= PciKsrDataCount )
      return 0;
  }
  result = 1;
  *a3 = *(_WORD *)(PciKsrData + 12 * v3 + 8);
  return result;
}
