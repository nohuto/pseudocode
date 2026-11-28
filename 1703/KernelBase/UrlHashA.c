/*
 * XREFs of UrlHashA @ 0x180058D40
 * Callers:
 *     UrlHashW @ 0x180058C90 (UrlHashW.c)
 * Callees:
 *     lstrlenA @ 0x1800242A0 (lstrlenA.c)
 *     ?_HashData@@YAXPEBEKPEAEK@Z @ 0x180058D90 (-_HashData@@YAXPEBEKPEAEK@Z.c)
 */

HRESULT __stdcall UrlHashA(PCSTR pszUrl, BYTE *pbHash, DWORD cbHash)
{
  unsigned int v6; // eax

  if ( !pszUrl || !pbHash )
    return -2147024809;
  v6 = lstrlenA(pszUrl);
  _HashData((const unsigned __int8 *)pszUrl, v6, pbHash, cbHash);
  return 0;
}
