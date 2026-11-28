/*
 * XREFs of ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x18006D174
 * Callers:
 *     ?get_Id@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180079670 (-get_Id@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?SetSoftLandingEnabled@@YAJ_N@Z @ 0x1800EEF6C (-SetSoftLandingEnabled@@YAJ_N@Z.c)
 *     ?get_Id@CRemovePicturePassword@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18021B220 (-get_Id@CRemovePicturePassword@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x2Au, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
