/*
 * XREFs of ?IsHighZOrderBand@ZBandHelpers@@YA_NW4ZBID@@@Z @ 0x180187AF4
 * Callers:
 *     ?IsClassicApplication@CApplicationManagerUtility@@YA_NPEAUHWND__@@W4ZBID@@@Z @ 0x180187A1C (-IsClassicApplication@CApplicationManagerUtility@@YA_NPEAUHWND__@@W4ZBID@@@Z.c)
 *     ?s_ValidateCreationZbidAndConvert@CTaskWindow@@CA_NW4ZBID@@PEAW4BAND_ID@1@@Z @ 0x180194F58 (-s_ValidateCreationZbidAndConvert@CTaskWindow@@CA_NW4ZBID@@PEAW4BAND_ID@1@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ZBandHelpers::IsHighZOrderBand(int a1)
{
  return a1 == 2 || a1 == 16;
}
