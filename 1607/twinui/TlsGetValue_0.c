/*
 * XREFs of TlsGetValue_0 @ 0x1801CE27E
 * Callers:
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x18002D284 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18002D29C (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?DUI_ShellStyleSheet_GetSheetCB@@YAPEAVValue@DirectUI@@PEBGPEAX@Z @ 0x180574AA0 (-DUI_ShellStyleSheet_GetSheetCB@@YAPEAVValue@DirectUI@@PEBGPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPVOID __stdcall TlsGetValue_0(DWORD dwTlsIndex)
{
  return TlsGetValue(dwTlsIndex);
}
