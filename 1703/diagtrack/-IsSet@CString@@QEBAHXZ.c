/*
 * XREFs of ?IsSet@CString@@QEBAHXZ @ 0x18001DEBC
 * Callers:
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x18001D130 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180164B20 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180165010 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801657E8 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x180167B18 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x1801683E0 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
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
