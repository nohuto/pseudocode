/*
 * XREFs of ?IsSet@CString@@QEBAHXZ @ 0x1801468FC
 * Callers:
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x1801454A4 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180147C74 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180148174 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18014896C (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18014A4A4 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x18014B640 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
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
