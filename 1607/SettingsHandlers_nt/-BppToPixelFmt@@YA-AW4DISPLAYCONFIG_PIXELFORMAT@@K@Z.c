/*
 * XREFs of ?BppToPixelFmt@@YA?AW4DISPLAYCONFIG_PIXELFORMAT@@K@Z @ 0x1800E1824
 * Callers:
 *     ?EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z @ 0x1800D88C0 (-EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z.c)
 *     ?_SetViewColor@CDisplayData@@AEAAJHK@Z @ 0x1800E0034 (-_SetViewColor@CDisplayData@@AEAAJHK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BppToPixelFmt(int a1)
{
  if ( a1 == 8 )
    return 1LL;
  if ( a1 == 16 )
    return 2LL;
  return (unsigned int)(a1 != 24) + 3;
}
