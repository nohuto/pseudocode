/*
 * XREFs of __crtLCMapStringA_0 @ 0x180120F48
 * Callers:
 *     __crtLCMapStringA_Stub @ 0x1801002A0 (__crtLCMapStringA_Stub.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall _crtLCMapStringA_0(
        localeinfo_struct *plocinfo,
        void *Locale,
        unsigned int dwMapFlags,
        const char *lpSrcStr,
        int cchSrc,
        char *lpDestStr,
        int cchDest,
        int code_page,
        int bError)
{
  return __crtLCMapStringA(plocinfo, Locale, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest, code_page, bError);
}
