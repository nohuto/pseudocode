/*
 * XREFs of ?Sprintf@CString@@QEAAJPEBGZZ @ 0x18001187C
 * Callers:
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x180010ECC (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180106510 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x180107358 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z @ 0x1801073E0 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z.c)
 *     ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEBGK@Z @ 0x1801082DC (-UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEBGK@Z.c)
 * Callees:
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x180011914 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 *     WPP_SF_ @ 0x180104898 (WPP_SF_.c)
 */

__int64 CString::Sprintf(CString *this, const unsigned __int16 *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( a2 )
    return CString::vSprintf(this, a2, va);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_d73ee22cf39a3f1f1bb539553c07a393_Traceguids);
  return 2147942487LL;
}
