/*
 * XREFs of PciResourceFromBar @ 0x1C0017BC0
 * Callers:
 *     PciType0_GetResources @ 0x1C0007130 (PciType0_GetResources.c)
 *     PciType1_GetResources @ 0x1C00073C0 (PciType1_GetResources.c)
 *     PciType2_GetResources @ 0x1C00185E0 (PciType2_GetResources.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciResourceFromBar(int a1, int a2, __int64 a3, char *a4)
{
  char v5; // dl
  int v6; // eax

  *a4 = *(_BYTE *)(a3 + 1);
  if ( *(_BYTE *)(a3 + 1) )
  {
    v5 = *a4;
    *((_WORD *)a4 + 1) = *(_WORD *)(a3 + 4);
    a4[1] = *(_BYTE *)(a3 + 2);
    v6 = *(_DWORD *)(a3 + 8);
    *(_QWORD *)(a4 + 4) = 0LL;
    *((_DWORD *)a4 + 3) = v6;
    if ( v5 == 1 )
      *((_DWORD *)a4 + 1) = a1 & 0xFFFFFFFC;
    if ( ((v5 - 3) & 0xFB) == 0 )
    {
      if ( (a1 & 6) == 4 )
        *((_DWORD *)a4 + 2) = a2;
      *((_DWORD *)a4 + 1) = a1 & 0xFFFFFFF0;
    }
    *a4 = *(_QWORD *)(a4 + 4) != 0LL ? *a4 : 0;
  }
  return 0LL;
}
