/*
 * XREFs of PciResourceFromRomBar @ 0x1C0017EF8
 * Callers:
 *     PciType0_GetResources @ 0x1C0005DC0 (PciType0_GetResources.c)
 *     PciType1_GetResources @ 0x1C00076E0 (PciType1_GetResources.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciResourceFromRomBar(int a1, __int64 a2, __int64 a3)
{
  char v3; // r9
  char v4; // al
  __int64 v6; // rcx

  v3 = a1;
  *(_BYTE *)a3 = *(_BYTE *)(a2 + 1);
  v4 = *(_BYTE *)(a2 + 1);
  if ( v4 )
  {
    if ( v4 != 3 )
      return 3221225485LL;
    *(_WORD *)(a3 + 2) = *(_WORD *)(a2 + 4);
    *(_BYTE *)(a3 + 1) = *(_BYTE *)(a2 + 2);
    v6 = a1 & 0xFFFFF800;
    *(_QWORD *)(a3 + 4) = v6;
    *(_DWORD *)(a3 + 12) = *(_DWORD *)(a2 + 8);
    if ( (v3 & 1) == 0 || !v6 )
      *(_BYTE *)a3 = 0;
  }
  return 0LL;
}
