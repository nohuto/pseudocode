/*
 * XREFs of PciRequirementFromRomBar @ 0x1C0008824
 * Callers:
 *     PciType1_GetRequirements @ 0x1C0005870 (PciType1_GetRequirements.c)
 * Callees:
 *     PciGetLengthFromBar @ 0x1C0002D54 (PciGetLengthFromBar.c)
 */

__int64 __fastcall PciRequirementFromRomBar(int a1, char a2, __int64 a3)
{
  int LengthFromBar; // eax
  __int64 v6; // r9
  __int64 v7; // r10
  unsigned int v8; // r11d

  if ( (a1 & 0xFFFFF800) != 0 )
  {
    *(_WORD *)(a3 + 1) = 259;
    *(_WORD *)(a3 + 4) = 129;
    *(_DWORD *)(a3 + 28) = 0;
    LengthFromBar = PciGetLengthFromBar(0, a1);
    *(_DWORD *)(v6 + 8) = LengthFromBar;
    *(_DWORD *)(v6 + 12) = LengthFromBar;
    *(_QWORD *)(v6 + 16) = v7;
    *(_QWORD *)(v6 + 24) = v8 | (unsigned __int64)(unsigned int)(LengthFromBar - 1);
    if ( (a2 & 1) == 0 )
      *(_WORD *)(v6 + 4) = 4225;
  }
  else
  {
    *(_WORD *)a3 = 0;
    *(_WORD *)(a3 + 4) = 0;
  }
  return 0LL;
}
