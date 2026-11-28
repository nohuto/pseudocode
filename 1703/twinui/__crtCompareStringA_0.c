/*
 * XREFs of __crtCompareStringA_0 @ 0x180120F3C
 * Callers:
 *     __crtCompareStringA_Stub @ 0x18010024C (__crtCompareStringA_Stub.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall _crtCompareStringA_0(
        localeinfo_struct *_Plocinfo,
        void *_Locale,
        unsigned int _DwCmpFlags,
        const char *_LpString1,
        int _CchCount1,
        const char *_LpString2,
        int _CchCount2,
        int _Code_page)
{
  return __crtCompareStringA(
           _Plocinfo,
           _Locale,
           _DwCmpFlags,
           _LpString1,
           _CchCount1,
           _LpString2,
           _CchCount2,
           _Code_page);
}
