/*
 * XREFs of ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18014AD9C
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18014896C (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     WPP_SF_ @ 0x180145EBC (WPP_SF_.c)
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x180146910 (-Sprintf@CString@@QEAAJPEBGZZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18014696C (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x180149A34 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z @ 0x180149B00 (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x180149BDC (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x180149FDC (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x18014A388 (-UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18014A4A4 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x18014A6DC (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?UtilIsEdu@@YAJPEAK@Z @ 0x18014A8B0 (-UtilIsEdu@@YAJPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall OsInformation::PopulateOsInformation(OsInformation *this)
{
  _FILETIME v2; // rbx
  unsigned int v3; // esi
  NTSTATUS Version; // esi
  signed int LastError; // eax
  HKEY v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  char *v11; // r14
  __int64 v12; // rax
  __int64 v13; // rbx
  int v14; // esi
  unsigned int v15; // ebx
  __int64 v16; // r12
  int PlatformVersion; // eax
  void **v18; // rcx
  unsigned int DWORD; // eax
  DWORD v21; // [rsp+30h] [rbp-D8h]
  DWORD v22; // [rsp+30h] [rbp-D8h]
  DWORD v23; // [rsp+30h] [rbp-D8h]
  DWORD v24; // [rsp+30h] [rbp-D8h]
  DWORD v25; // [rsp+30h] [rbp-D8h]
  DWORD v26; // [rsp+30h] [rbp-D8h]
  DWORD v27; // [rsp+30h] [rbp-D8h]
  DWORD v28; // [rsp+30h] [rbp-D8h]
  DWORD v29; // [rsp+30h] [rbp-D8h]
  DWORD v30; // [rsp+30h] [rbp-D8h]
  DWORD v31; // [rsp+30h] [rbp-D8h]
  DWORD v32; // [rsp+30h] [rbp-D8h]
  DWORD v33; // [rsp+30h] [rbp-D8h]
  DWORD v34; // [rsp+30h] [rbp-D8h]
  DWORD v35; // [rsp+30h] [rbp-D8h]
  int v36[2]; // [rsp+48h] [rbp-C0h] BYREF
  _FILETIME FileTime; // [rsp+50h] [rbp-B8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-B0h] BYREF
  void *v39[2]; // [rsp+60h] [rbp-A8h] BYREF
  void *v40[2]; // [rsp+70h] [rbp-98h] BYREF
  void *v41[3]; // [rsp+80h] [rbp-88h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+98h] [rbp-70h] BYREF
  _BYTE VersionInformation[292]; // [rsp+C8h] [rbp-40h] BYREF

  v41[2] = (void *)-2LL;
  memset(VersionInformation, 0, sizeof(VersionInformation));
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  SystemTimeAsFileTime = 0LL;
  FileTime = 0LL;
  *(_QWORD *)v36 = 0LL;
  v2 = 0LL;
  v41[0] = 0LL;
  v41[1] = 0LL;
  v40[0] = 0LL;
  v40[1] = 0LL;
  v39[0] = 0LL;
  v39[1] = 0LL;
  if ( *(_DWORD *)this )
  {
    v3 = 1;
    goto LABEL_52;
  }
  *(_DWORD *)VersionInformation = 292;
  Version = RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation);
  if ( Version < 0 )
  {
    v3 = Version | 0x10000000;
    goto LABEL_52;
  }
  *((_QWORD *)this + 6) = *(unsigned int *)&VersionInformation[284];
  if ( !GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, (PDWORD)this + 9) )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_52;
  }
  GetNativeSystemInfo(&SystemInfo);
  *((_DWORD *)this + 1) = *(_DWORD *)&VersionInformation[4];
  *((_DWORD *)this + 2) = *(_DWORD *)&VersionInformation[8];
  *((_DWORD *)this + 3) = *(_DWORD *)&VersionInformation[12];
  *((_DWORD *)this + 7) = GetSystemDefaultLCID();
  *((_DWORD *)this + 8) = GetUserGeoID(0x10u);
  *((_DWORD *)this + 14) = VersionInformation[282];
  *((_DWORD *)this + 15) = *(_DWORD *)&VersionInformation[16];
  *((_DWORD *)this + 5) = *(unsigned __int16 *)&VersionInformation[276];
  *((_DWORD *)this + 6) = SystemInfo.wProcessorArchitecture;
  *((_DWORD *)this + 10) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"608",
                             0,
                             0LL,
                             v21);
  *((_DWORD *)this + 4) = UtilRegGetDWORD(
                            HKEY_LOCAL_MACHINE,
                            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                            (const WCHAR *)L"UBR",
                            0,
                            0LL,
                            v22);
  *((_QWORD *)this + 8) = UtilRegGetQWORD(
                            v6,
                            (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows",
                            (const WCHAR *)L"TelemetryProtocolServerRoles",
                            v7,
                            0LL,
                            v23);
  if ( (int)UtilGetInstallTime((__int64 *)&FileTime, v8, v9, v10) >= 0 )
    v2 = FileTime;
  if ( v2 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( *(_QWORD *)&SystemTimeAsFileTime > *(unsigned __int64 *)&v2 )
      *((_DWORD *)this + 18) = (*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v2) / 0x23C34600uLL;
  }
  *((_DWORD *)this + 19) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"9292",
                             0,
                             0LL,
                             v24);
  if ( (int)UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Internet Explorer",
              (const WCHAR *)L"svcVersion",
              (WCHAR *)&word_1801BC754,
              (struct CString *)v41,
              1,
              1) < 0
    || (int)UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Internet Explorer",
              (const WCHAR *)L"svcUpdateVersion",
              (WCHAR *)&word_1801BC754,
              (struct CString *)v40,
              1,
              1) < 0
    || (int)CString::Sprintf((OsInformation *)((char *)this + 80), L"%s-%s", v41[0], v40[0]) < 0 )
  {
    CString::UnInitialize((void **)this + 10, 0);
  }
  if ( (int)UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
              (const WCHAR *)L"EditionID",
              (WCHAR *)L"Unknown",
              (OsInformation *)((char *)this + 216),
              0,
              1) < 0 )
    CString::UnInitialize((void **)this + 27, 0);
  *((_DWORD *)this + 24) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"9197",
                             0,
                             0LL,
                             v25);
  *((_DWORD *)this + 25) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"35",
                             0,
                             0LL,
                             v26);
  *((_DWORD *)this + 26) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"12729",
                             0,
                             0LL,
                             v27);
  *((_DWORD *)this + 27) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"12730",
                             0,
                             0LL,
                             v28);
  *((_DWORD *)this + 28) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"12736",
                             0,
                             0LL,
                             v29);
  *((_DWORD *)this + 29) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"12737",
                             0,
                             0LL,
                             v30);
  if ( (int)UtilGetBuildBranch((OsInformation *)((char *)this + 120)) < 0 )
    CString::UnInitialize((void **)this + 15, 0);
  if ( (int)UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
              (const WCHAR *)L"CurrentType",
              (WCHAR *)&word_1801BC754,
              (struct CString *)v39,
              1,
              1) >= 0 )
  {
    v11 = (char *)v39[0];
    if ( v39[0] )
    {
      v12 = -1LL;
      v13 = -1LL;
      do
        ++v13;
      while ( *((_WORD *)v39[0] + v13) );
      do
        ++v12;
      while ( aChecked[v12] );
      if ( (unsigned int)v13 >= (unsigned int)v12 )
      {
        v14 = 0;
        v15 = v13 - v12;
        v16 = (unsigned int)v12;
        while ( (unsigned int)_o__wcsnicmp(&v11[2 * v14], L"Checked", v16) )
        {
          if ( ++v14 > v15 )
            goto LABEL_36;
        }
        if ( &v11[2 * v14] )
          *((_DWORD *)this + 34) = 1;
      }
    }
    else if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_5f0d56c7eaf63b0e66c9d8b9b8c3c7d7_Traceguids);
    }
  }
LABEL_36:
  *((_DWORD *)this + 35) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"12675",
                             0,
                             0LL,
                             v31);
  *((_DWORD *)this + 36) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"12676",
                             0,
                             0LL,
                             v32);
  *((_DWORD *)this + 37) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"12677",
                             0,
                             0LL,
                             v33);
  *((_DWORD *)this + 38) = UtilRegGetDWORD(
                             HKEY_LOCAL_MACHINE,
                             (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                             (const WCHAR *)L"12678",
                             0,
                             0LL,
                             v34);
  PlatformVersion = UtilGetPlatformVersion((void **)this + 20);
  v18 = (void **)((char *)this + 160);
  if ( PlatformVersion < 0 )
    goto LABEL_39;
  if ( (int)CString::Sprintf(
              (CString *)v18,
              L"%d.%d.%s",
              *(unsigned int *)&VersionInformation[4],
              *(unsigned int *)&VersionInformation[8],
              *((_QWORD *)this + 20)) < 0 )
  {
    v18 = (void **)((char *)this + 160);
LABEL_39:
    CString::UnInitialize(v18, 0);
  }
  if ( (int)UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Flighting\\Build",
              (const WCHAR *)L"UpdateID",
              (WCHAR *)&word_1801BC754,
              (OsInformation *)((char *)this + 184),
              1,
              1) < 0 )
    CString::UnInitialize((void **)this + 23, 0);
  if ( (int)UtilGetRingName((OsInformation *)((char *)this + 200)) < 0 )
    CString::UnInitialize((void **)this + 25, 0);
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control",
            (const WCHAR *)L"ContainerType",
            0,
            v36,
            v35);
  if ( !v36[0] && (int)CString::Sprintf((OsInformation *)((char *)this + 248), L"%u", DWORD) < 0 )
    CString::UnInitialize((void **)this + 31, 0);
  if ( (int)UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control",
              (const WCHAR *)L"ContainerId",
              (WCHAR *)&word_1801BC754,
              (OsInformation *)((char *)this + 232),
              0,
              1) < 0 )
    CString::UnInitialize((void **)this + 29, 0);
  if ( (int)UtilIsEdu((unsigned int *)this + 44) < 0 )
    *((_DWORD *)this + 44) = 0;
  v3 = 0;
  *(_DWORD *)this = 1;
LABEL_52:
  CString::UnInitialize(v39, 1);
  CString::UnInitialize(v40, 1);
  CString::UnInitialize(v41, 1);
  return v3;
}
