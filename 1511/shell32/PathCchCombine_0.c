/*
 * XREFs of PathCchCombine_0 @ 0x180166C2E
 * Callers:
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180023220 (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchCombine_0(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn, PCWSTR pszMore)
{
  return PathCchCombine(pszPathOut, cchPathOut, pszPathIn, pszMore);
}
