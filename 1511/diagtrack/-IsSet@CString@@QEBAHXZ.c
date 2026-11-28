/*
 * XREFs of ?IsSet@CString@@QEBAHXZ @ 0x18002C4C0
 * Callers:
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18002ACC4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18002B33C (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x1800798F4 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180103418 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CString::IsSet(CString *this)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *(_QWORD *)this )
    return *((_DWORD *)this + 3) != 0;
  return result;
}
