/*
 * XREFs of ?Sprintf@CString@@QEAAJPEBGZZ @ 0x180146910
 * Callers:
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18014414C (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x180149010 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z @ 0x180149094 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z.c)
 *     ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEBGK@Z @ 0x180149EE8 (-UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEBGK@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18014AD9C (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x180145EBC (WPP_SF_.c)
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x1801469B8 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 */

__int64 CString::Sprintf(CString *this, const unsigned __int16 *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( a2 )
    return CString::vSprintf(this, a2, va);
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_5f0d56c7eaf63b0e66c9d8b9b8c3c7d7_Traceguids);
  return 2147942487LL;
}
