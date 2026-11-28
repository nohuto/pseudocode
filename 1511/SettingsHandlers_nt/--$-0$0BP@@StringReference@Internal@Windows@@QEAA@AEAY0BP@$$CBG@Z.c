/*
 * XREFs of ??$?0$0BP@@StringReference@Internal@Windows@@QEAA@AEAY0BP@$$CBG@Z @ 0x180196E98
 * Callers:
 *     ?GetLauncherOptions@Details@@YA?AV?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@_N@Z @ 0x180199DC4 (-GetLauncherOptions@Details@@YA-AV-$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@_N@.c)
 *     ?get_Id@CUserItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EE010 (-get_Id@CUserItem@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x1Eu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
