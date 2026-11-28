/*
 * XREFs of PciIsVgaResource @ 0x1C0038B18
 * Callers:
 *     PciBridgeProcessStartResources @ 0x1C0038810 (PciBridgeProcessStartResources.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsVgaResource(__int64 a1)
{
  __int64 v1; // rax
  bool result; // al

  result = 1;
  if ( *(_BYTE *)a1 != 3 || *(_QWORD *)(a1 + 4) != 655360LL || *(_DWORD *)(a1 + 12) != 0x20000 )
  {
    if ( *(_BYTE *)a1 != 1 )
      return 0;
    v1 = *(_QWORD *)(a1 + 4);
    if ( (v1 != 944 || *(_DWORD *)(a1 + 12) != 12) && (v1 != 960 || *(_DWORD *)(a1 + 12) != 32) )
      return 0;
  }
  return result;
}
