/*
 * XREFs of ??$HNewAndZero@VAutoPlayTile@@@DirectUI@@YAPEAVAutoPlayTile@@XZ @ 0x1801DAB98
 * Callers:
 *     ?CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHandler@@PEBGW4tag_GROUPIDS@@PEAPEAV34@@Z @ 0x1801DB6E0 (-CreateAndInit@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVElement@DirectUI@@PEAUIAutoplayHand.c)
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x1801DB7CC (-CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1801A5340 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0AutoPlayTile@@QEAA@XZ @ 0x1801DAC8C (--0AutoPlayTile@@QEAA@XZ.c)
 */

AutoPlayTile *__fastcall DirectUI::HNewAndZero<AutoPlayTile>()
{
  AutoPlayTile *v0; // rax
  AutoPlayTile *v1; // rbx

  v0 = (AutoPlayTile *)DirectUI::HAllocAndZero(0x1B0uLL);
  v1 = v0;
  if ( v0 )
    AutoPlayTile::AutoPlayTile(v0);
  return v1;
}
