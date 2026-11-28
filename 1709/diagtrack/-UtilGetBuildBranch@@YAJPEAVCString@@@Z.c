/*
 * XREFs of ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x180149FDC
 * Callers:
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18014A4A4 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18014AD9C (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18014696C (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x180149BDC (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 */

__int64 __fastcall UtilGetBuildBranch(struct CString *this)
{
  int String; // ebx

  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             (const WCHAR *)L"BuildBranch",
             (WCHAR *)&word_1801BC754,
             this,
             0,
             1);
  if ( String < 0 )
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC5u,
        (__int64)&WPP_0ff54e54f5bc3c92b3b32124ec9ea825_Traceguids,
        String);
    CString::UnInitialize((void **)this, 0);
  }
  return (unsigned int)String;
}
