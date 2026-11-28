/*
 * XREFs of PciArbitrateRequirementInsideBridgeWindow @ 0x1C0046204
 * Callers:
 *     PciBridgeGetRequirementsForDevice @ 0x1C0047798 (PciBridgeGetRequirementsForDevice.c)
 * Callees:
 *     PciIsFixedRequirement @ 0x1C0007384 (PciIsFixedRequirement.c)
 *     PciRequirementInsideWindow @ 0x1C00464E8 (PciRequirementInsideWindow.c)
 */

bool __fastcall PciArbitrateRequirementInsideBridgeWindow(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // r10
  bool v7; // si
  bool v9; // r9
  bool v10; // r11
  bool v11; // r10
  _BYTE *v12; // rdi
  char v13; // cl
  __int16 v14; // ax
  unsigned int i; // r14d
  char v16; // al
  char v17; // cl

  v4 = *(_QWORD *)(a1 + 96);
  v7 = 0;
  if ( !v4 )
    return 1;
  if ( *(_BYTE *)(v4 + 12) == 2 )
    return *(_QWORD *)(a2 + 8) == WPP_MAIN_CB.Dpc.ProcessorHistory;
  if ( (*(_DWORD *)(v4 + 660) & 4) == 0 )
    return 1;
  v9 = *(_BYTE *)(v4 + 80) == 0;
  v10 = *(_BYTE *)(v4 + 16) == 0;
  v11 = *(_BYTE *)(v4 + 48) == 0;
  if ( *(_QWORD *)(a2 + 8) != WPP_MAIN_CB.Dpc.ProcessorHistory )
    return 0;
  v12 = (_BYTE *)(a3 + 1);
  v13 = *(_BYTE *)(a3 + 1);
  if ( v13 == 1 && v9 )
    v7 = (*(_WORD *)(a3 + 4) & 0x180) != 0;
  if ( ((v13 - 3) & 0xFB) == 0 )
  {
    v14 = *(_WORD *)(a3 + 4);
    if ( (v14 & 0xC0) != 0 && (v10 || (v14 & 4) != 0 && v11) )
      v7 = 1;
  }
  for ( i = 0; i < a4; v12 += 32 )
  {
    if ( ((*v12 - 1) & 0xF9) == 0 && *v12 != 5 && PciIsFixedRequirement((struct _IO_RESOURCE_DESCRIPTOR *)(v12 - 1)) )
    {
      if ( *v12 == 1 )
      {
        v16 = PciRequirementInsideWindow(*(_QWORD *)(a1 + 96) + 440LL, v12 - 1);
        v17 = v7;
        if ( v16 )
          v17 = 1;
        v7 = v17;
      }
      if ( ((*v12 - 3) & 0xFB) == 0
        && ((unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(a1 + 96) + 400LL, v12 - 1)
         || (v12[3] & 4) != 0 && (unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(a1 + 96) + 420LL, v12 - 1)) )
      {
        v7 = 1;
      }
      if ( v7 )
        break;
    }
    ++i;
  }
  return v7;
}
