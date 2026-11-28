/*
 * XREFs of ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z @ 0x18006D128
 * Callers:
 *     ?get_Id@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180079600 (-get_Id@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Id@CChangeUserType@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021AFE0 (-get_Id@CChangeUserType@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18028D56C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x23u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
