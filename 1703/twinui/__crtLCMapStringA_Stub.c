/*
 * XREFs of __crtLCMapStringA_Stub @ 0x1801002A0
 * Callers:
 *     _Tolower @ 0x1800FFAF8 (_Tolower.c)
 *     _Toupper @ 0x1801051A8 (_Toupper.c)
 *     _Strxfrm @ 0x18011DE1C (_Strxfrm.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall _crtLCMapStringA_Stub(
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
  return _crtLCMapStringA_0(plocinfo, Locale, dwMapFlags, lpSrcStr, cchSrc, lpDestStr, cchDest, code_page, bError);
}
