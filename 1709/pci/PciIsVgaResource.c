/*
 * XREFs of PciIsVgaResource @ 0x1C003260C
 * Callers:
 *     PciBridgeProcessStartResources @ 0x1C00326A0 (PciBridgeProcessStartResources.c)
 * Callees:
 *     <none>
 */

char __fastcall PciIsVgaResource(__int64 a1)
{
  __int64 v1; // rax
  bool v2; // zf

  if ( *(_BYTE *)a1 == 3 )
  {
    if ( *(_QWORD *)(a1 + 4) != 655360LL )
      return 0;
    v2 = *(_DWORD *)(a1 + 12) == 0x20000;
    goto LABEL_6;
  }
  if ( *(_BYTE *)a1 == 1 )
  {
    v1 = *(_QWORD *)(a1 + 4);
    if ( v1 == 944 && *(_DWORD *)(a1 + 12) == 12 )
      return 1;
    if ( v1 == 960 )
    {
      v2 = *(_DWORD *)(a1 + 12) == 32;
LABEL_6:
      if ( v2 )
        return 1;
    }
  }
  return 0;
}
