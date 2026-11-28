/*
 * XREFs of UrlHashA @ 0x180001A60
 * Callers:
 *     UrlHashW @ 0x1800019B0 (UrlHashW.c)
 * Callees:
 *     ?_HashData@@YAXPEBEKPEAEK@Z @ 0x180001AB0 (-_HashData@@YAXPEBEKPEAEK@Z.c)
 *     lstrlenA @ 0x180028460 (lstrlenA.c)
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
