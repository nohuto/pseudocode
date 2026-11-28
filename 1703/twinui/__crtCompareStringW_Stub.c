/*
 * XREFs of __crtCompareStringW_Stub @ 0x180100254
 * Callers:
 *     _Wcscoll @ 0x18011DBF8 (_Wcscoll.c)
 * Callees:
 *     __crtCompareStringW_0 @ 0x180120F36 (__crtCompareStringW_0.c)
 */

__int64 __fastcall _crtCompareStringW_Stub(
        void *_Locale,
        unsigned int _DwCmpFlags,
        const wchar_t *_LpString1,
        int _CchCount1,
        const wchar_t *_LpString2,
        int _CchCount2,
        int _Code_page)
{
  return _crtCompareStringW_0(
           0LL,
           (unsigned int)_Locale,
           _DwCmpFlags,
           _LpString1,
           _CchCount1,
           _LpString2,
           _CchCount2,
           _Code_page);
}
