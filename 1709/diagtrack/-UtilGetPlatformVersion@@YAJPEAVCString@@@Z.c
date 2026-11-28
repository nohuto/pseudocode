/*
 * XREFs of ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18014A4A4
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18014AD9C (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     WPP_SF_D @ 0x180146270 (WPP_SF_D.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1801466A0 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x1801468FC (-IsSet@CString@@QEBAHXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18014696C (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x180149A34 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x180149BDC (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEBGK@Z @ 0x180149EE8 (-UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEBGK@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x180149FDC (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall UtilGetPlatformVersion(void **this)
{
  unsigned int DWORD; // edi
  int String; // eax
  unsigned int v4; // ebx
  CString *v5; // rcx
  unsigned __int16 v6; // dx
  BOOL IsSet; // eax
  int v8; // eax
  int v9; // eax
  DWORD v11; // [rsp+28h] [rbp-58h]
  unsigned __int16 *v12; // [rsp+48h] [rbp-38h] BYREF
  int v13; // [rsp+50h] [rbp-30h]
  int v14; // [rsp+54h] [rbp-2Ch]
  unsigned __int64 v15; // [rsp+58h] [rbp-28h] BYREF
  int v16; // [rsp+60h] [rbp-20h]
  int v17; // [rsp+64h] [rbp-1Ch]
  unsigned __int16 *v18; // [rsp+68h] [rbp-18h] BYREF
  int v19; // [rsp+70h] [rbp-10h]
  int v20; // [rsp+74h] [rbp-Ch]

  v12 = 0LL;
  v14 = 0;
  v13 = 0;
  v15 = 0LL;
  v17 = 0;
  v16 = 0;
  v18 = 0LL;
  v20 = 0;
  v19 = 0;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
            (const WCHAR *)L"UBR",
            0,
            0LL,
            v11);
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             (const WCHAR *)L"BuildLabEx",
             (WCHAR *)&word_1801BC754,
             (struct CString *)&v12,
             0,
             1);
  v4 = String;
  if ( String < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_6;
    v6 = 199;
LABEL_5:
    WPP_SF_D(*((_QWORD *)v5 + 2), v6, (__int64)&WPP_0ff54e54f5bc3c92b3b32124ec9ea825_Traceguids, String);
LABEL_6:
    CString::UnInitialize(this, 0);
    goto LABEL_20;
  }
  String = CString::Copy((CString *)&v18, (size_t *)v12);
  v4 = String;
  if ( String < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CString *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_6;
    v6 = 200;
    goto LABEL_5;
  }
  UtilGetBuildBranch((struct CString *)&v15);
  IsSet = CString::IsSet((CString *)&v15);
  v8 = UtilCustomizeBuildLabEx((const wchar_t **)&v12, (char *)(v15 & -(__int64)IsSet), DWORD);
  if ( v8 >= 0 )
  {
    v4 = CString::Copy((CString *)this, (size_t *)v12);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC9u,
        (__int64)&WPP_0ff54e54f5bc3c92b3b32124ec9ea825_Traceguids,
        v8);
    v9 = CString::Copy((CString *)this, (size_t *)v18);
    v4 = v9;
    if ( v9 < 0
      && WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCAu,
        (__int64)&WPP_0ff54e54f5bc3c92b3b32124ec9ea825_Traceguids,
        v9);
    }
  }
LABEL_20:
  CString::UnInitialize((void **)&v18, 1);
  CString::UnInitialize((void **)&v15, 1);
  CString::UnInitialize((void **)&v12, 1);
  return v4;
}
