/*
 * XREFs of __crtCompareStringA_Stub @ 0x18010024C
 * Callers:
 *     _Strcoll @ 0x18011DAAC (_Strcoll.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall _crtCompareStringA_Stub(
        localeinfo_struct *_Plocinfo,
        void *_Locale,
        unsigned int _DwCmpFlags,
        const char *_LpString1,
        int _CchCount1,
        const char *_LpString2,
        int _CchCount2,
        int _Code_page)
{
  return _crtCompareStringA_0(
           _Plocinfo,
           _Locale,
           _DwCmpFlags,
           _LpString1,
           _CchCount1,
           _LpString2,
           _CchCount2,
           _Code_page);
}
