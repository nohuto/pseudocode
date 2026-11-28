/*
 * XREFs of ?IsApplication@ZBandHelpers@@YA_NW4ZBID@@@Z @ 0x18019266C
 * Callers:
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z @ 0x180077A80 (-_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z.c)
 *     ??0CRealmActivationHistory@@QEAA@PEAUIImmersiveApplicationManagerInternal@@@Z @ 0x1801813D4 (--0CRealmActivationHistory@@QEAA@PEAUIImmersiveApplicationManagerInternal@@@Z.c)
 *     ShouldWindowBeConsideredForRecovery @ 0x18018796C (ShouldWindowBeConsideredForRecovery.c)
 *     ?s_ValidateCreationZbidAndConvert@CTaskWindow@@CA_NW4ZBID@@PEAW4BAND_ID@1@@Z @ 0x180194F58 (-s_ValidateCreationZbidAndConvert@CTaskWindow@@CA_NW4ZBID@@PEAW4BAND_ID@1@@Z.c)
 *     ?Compare@CCompareRecoveredWindows@@QEBAHAEBUENUMERATED_WINDOW@@0@Z @ 0x180293F24 (-Compare@CCompareRecoveredWindows@@QEBAHAEBUENUMERATED_WINDOW@@0@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall ZBandHelpers::IsApplication(int a1)
{
  char v1; // dl
  int v2; // ecx

  v1 = 0;
  v2 = a1 - 1;
  if ( !v2 || v2 == 7 )
    return 1;
  return v1;
}
