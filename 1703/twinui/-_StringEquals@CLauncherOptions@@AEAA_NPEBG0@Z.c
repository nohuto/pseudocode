/*
 * XREFs of ?_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z @ 0x1801D2C44
 * Callers:
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801D4010 (-put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CLauncherOptions::_StringEquals(
        CLauncherOptions *this,
        const wchar_t *pszStringOne,
        const wchar_t *pszStringTwo)
{
  return CompareStringEx(pszStatus, 1u, pszStringOne, -1, pszStringTwo, -1, 0LL, 0LL, 0LL) == 2;
}
