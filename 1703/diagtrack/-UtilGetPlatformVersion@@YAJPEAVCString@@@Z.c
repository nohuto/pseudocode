/*
 * XREFs of ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x180167B18
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801657E8 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18001DC60 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x18001DDBC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x18001DEBC (-IsSet@CString@@QEBAHXZ.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x1800710BC (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     WPP_SF_D @ 0x180163BD4 (WPP_SF_D.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x1801672C0 (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEBGK@Z @ 0x18016755C (-UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEBGK@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x180167650 (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall UtilGetPlatformVersion(void **this)
{
  unsigned int DWORD; // edi
  int String; // eax
  unsigned int v4; // ebx
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  int IsSet; // eax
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
             &pwsz,
             (void **)&v12,
             0,
             1);
  v4 = String;
  if ( String < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_6;
    v6 = 197LL;
LABEL_5:
    WPP_SF_D(v5[2], v6, &WPP_cba1ae0e6de53488c7a986659b42cc64_Traceguids, (unsigned int)String);
LABEL_6:
    CString::UnInitialize(this, 0);
    goto LABEL_20;
  }
  String = CString::Copy((void **)&v18, v12);
  v4 = String;
  if ( String < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_6;
    v6 = 198LL;
    goto LABEL_5;
  }
  UtilGetBuildBranch((void **)&v15);
  IsSet = CString::IsSet((CString *)&v15);
  v8 = UtilCustomizeBuildLabEx((const wchar_t **)&v12, (char *)(v15 & -(__int64)(IsSet != 0)), DWORD);
  if ( v8 >= 0 )
  {
    v4 = CString::Copy(this, v12);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        199LL,
        &WPP_cba1ae0e6de53488c7a986659b42cc64_Traceguids,
        (unsigned int)v8);
    v9 = CString::Copy(this, v18);
    v4 = v9;
    if ( v9 < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        200LL,
        &WPP_cba1ae0e6de53488c7a986659b42cc64_Traceguids,
        (unsigned int)v9);
    }
  }
LABEL_20:
  CString::UnInitialize((void **)&v18, 1);
  CString::UnInitialize((void **)&v15, 1);
  CString::UnInitialize((void **)&v12, 1);
  return v4;
}
