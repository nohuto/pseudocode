/*
 * XREFs of ?IsInputMethodOverrideSet@CSelectedInputMethodsData@@SAJPEA_N@Z @ 0x1801FFBDC
 * Callers:
 *     ?_MoveLanguageOnUserLanguageList@CLanguagesHubData@@AEAAJHH@Z @ 0x1800385CC (-_MoveLanguageOnUserLanguageList@CLanguagesHubData@@AEAAJHH@Z.c)
 *     ?MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z @ 0x180200E80 (-MakePrimaryLanguage@CDisplayLanguageLocalData@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_IsRegistryKeyValueCreated@CSelectedInputMethodsData@@CAJPEAUHKEY__@@PEBGPEA_N@Z @ 0x1801FFF3C (-_IsRegistryKeyValueCreated@CSelectedInputMethodsData@@CAJPEAUHKEY__@@PEBGPEA_N@Z.c)
 *     ?_OpenRegistryKey@CSelectedInputMethodsData@@CAJPEBGKPEAPEAUHKEY__@@@Z @ 0x18020001C (-_OpenRegistryKey@CSelectedInputMethodsData@@CAJPEBGKPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CSelectedInputMethodsData::IsInputMethodOverrideSet(bool *a1, unsigned int a2)
{
  const unsigned __int16 *v3; // rdx
  int IsRegistryKeyValueCreated; // ebx
  HKEY hKey; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0;
  IsRegistryKeyValueCreated = CSelectedInputMethodsData::_OpenRegistryKey((const unsigned __int16 *)a1, a2, &hKey);
  if ( IsRegistryKeyValueCreated >= 0 )
    IsRegistryKeyValueCreated = CSelectedInputMethodsData::_IsRegistryKeyValueCreated(hKey, v3, a1);
  RegCloseKey(hKey);
  return (unsigned int)IsRegistryKeyValueCreated;
}
