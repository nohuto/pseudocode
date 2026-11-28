/*
 * XREFs of ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x1801FAE98
 * Callers:
 *     ?get_Id@CRemoveFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021B1D0 (-get_Id@CRemoveFingerprintPassword@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Id@CRemoveExclusion@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180234DE0 (-get_Id@CRemoveExclusion@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x2Eu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
