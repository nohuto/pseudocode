/*
 * XREFs of __crtLCMapStringW_Stub @ 0x1801002A8
 * Callers:
 *     _Towlower @ 0x1800FFFB4 (_Towlower.c)
 *     _Towupper @ 0x180100044 (_Towupper.c)
 *     _Wcsxfrm @ 0x18011DCF0 (_Wcsxfrm.c)
 * Callees:
 *     __crtLCMapStringW_0 @ 0x180120F42 (__crtLCMapStringW_0.c)
 */

__int64 __fastcall _crtLCMapStringW_Stub(
        void *_Locale,
        unsigned int _DWMapFlag,
        const wchar_t *_LpSrcStr,
        int _CchSrc,
        wchar_t *_LpDestStr,
        int _CchDest,
        int _Code_page)
{
  return _crtLCMapStringW_0(
           0LL,
           (unsigned int)_Locale,
           _DWMapFlag,
           _LpSrcStr,
           _CchSrc,
           _LpDestStr,
           _CchDest,
           _Code_page);
}
