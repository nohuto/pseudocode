/*
 * XREFs of ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180416590
 * Callers:
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010D250 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010D260 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010D270 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010D280 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010D290 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010D2A0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WDI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010D2B0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010D2C0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WKI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WLA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010D2D0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WLA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WLI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18010D2E0 (-GetRuntimeClassName@CAddFolderSuggestionActivatedArgs@@WLI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAddFolderSuggestionActivatedArgs::GetRuntimeClassName(
        CAddFolderSuggestionActivatedArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.Internal.AddFolderSuggestion.AddFolderSuggestionActivatedArgs",
           0x45u,
           runtimeName);
}
