/*
 * XREFs of ExpressBridgeSetInitialSlotState @ 0x1C003C994
 * Callers:
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C003C2B4 (ExpressBridgeProcessNewHotPlugController.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0006F90 (PciReadSlotConfig.c)
 */

__int64 __fastcall ExpressBridgeSetInitialSlotState(__int64 a1, __int64 a2)
{
  int v4; // ecx
  __int16 v6; // [rsp+40h] [rbp+8h] BYREF
  __int16 v7; // [rsp+48h] [rbp+10h] BYREF

  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    &v7,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 24,
    2u);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 56LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    &v6,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 669LL) + 26,
    2u);
  if ( *(_BYTE *)(a2 + 210) && (v6 & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 8) = 0;
  }
  else
  {
    if ( *(_BYTE *)(a2 + 209) )
    {
      if ( (v7 & 0x400) == 0 )
      {
        *(_DWORD *)(a2 + 8) = 7;
        return 0LL;
      }
      if ( !*(_BYTE *)(a2 + 208) )
      {
        *(_DWORD *)(a2 + 8) = 1;
        return 0LL;
      }
      v4 = ((unsigned __int8)v6 >> 6) & 1;
    }
    else
    {
      v4 = (v6 & 0x40) != 0 ? 7 : 1;
    }
    *(_DWORD *)(a2 + 8) = v4;
  }
  return 0LL;
}
