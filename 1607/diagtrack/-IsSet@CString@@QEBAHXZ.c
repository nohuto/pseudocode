/*
 * XREFs of ?IsSet@CString@@QEBAHXZ @ 0x1800118AC
 * Callers:
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x180010C60 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180105908 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180105D48 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180106510 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CString::IsSet(CString *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_QWORD *)this )
  {
    if ( *((_DWORD *)this + 3) )
      return 1LL;
  }
  return result;
}
