/*
 * XREFs of ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x1801F3C80
 * Callers:
 *     ?_SetupPickerOptions@CBackgroundPicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x1801FA6B0 (-_SetupPickerOptions@CBackgroundPicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@Picker.c)
 *     ?_SetupPickerOptions@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x1801FA710 (-_SetupPickerOptions@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPic.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0xEu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
