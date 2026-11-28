/*
 * XREFs of ?SetFromRegistry@IconLocation@CExtractIcon@@QEAAJPEAG@Z @ 0x1802FDE60
 * Callers:
 *     ?SetKey@CExtractIcon@@UEAAJPEAUHKEY__@@@Z @ 0x1802FDEB0 (-SetKey@CExtractIcon@@UEAAJPEAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIcon::IconLocation::SetFromRegistry(LPWSTR *ppwsz, WCHAR *psz)
{
  int v4; // eax

  CoTaskMemFree(*ppwsz);
  *ppwsz = 0LL;
  v4 = PathParseIconLocationW(psz);
  return CExtractIcon::IconLocation::Set(ppwsz, psz, v4);
}
