/*
 * XREFs of ?IsEmpty@CString@@QEBAHXZ @ 0x1801468E8
 * Callers:
 *     ?GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x180144AD0 (-GetProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180147C74 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CString::IsEmpty(CString *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)this || !*((_DWORD *)this + 3) )
    return 1LL;
  return result;
}
