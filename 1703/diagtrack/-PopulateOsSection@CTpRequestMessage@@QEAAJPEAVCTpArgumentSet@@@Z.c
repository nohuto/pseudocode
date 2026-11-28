/*
 * XREFs of ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801657E8
 * Callers:
 *     ?IsSatisfied@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x180141F30 (-IsSatisfied@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18001DC60 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x18001DE90 (-Sprintf@CString@@QEAAJPEBGZZ.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x18001DEBC (-IsSet@CString@@QEBAHXZ.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x1800710BC (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     WPP_SF_ @ 0x180163BB4 (WPP_SF_.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x180166600 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z @ 0x180166684 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z.c)
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z @ 0x1801671E4 (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x1801672C0 (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x180167650 (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x1801679FC (-UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x180167B18 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x180167D50 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x18016802C (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CTpRequestMessage::PopulateOsSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  _FILETIME v3; // rbx
  unsigned __int64 v4; // rdi
  unsigned int v5; // r15d
  NTSTATUS Version; // esi
  int v7; // esi
  signed int LastError; // eax
  HKEY v9; // rcx
  unsigned __int64 v10; // r9
  char *v11; // r12
  __int64 v12; // rbx
  __int64 v13; // rsi
  unsigned int v14; // r15d
  __int64 v15; // rcx
  unsigned int v16; // ebx
  unsigned int v17; // r12d
  unsigned int v18; // r13d
  unsigned int v19; // eax
  LCID SystemDefaultLCID; // eax
  GEOID UserGeoID; // eax
  CStringMap *v22; // r14
  DWORD v24; // [rsp+30h] [rbp-D8h]
  DWORD v25; // [rsp+30h] [rbp-D8h]
  int v26; // [rsp+30h] [rbp-D8h]
  DWORD v27; // [rsp+30h] [rbp-D8h]
  DWORD v28; // [rsp+30h] [rbp-D8h]
  DWORD v29; // [rsp+30h] [rbp-D8h]
  DWORD v30; // [rsp+30h] [rbp-D8h]
  DWORD v31; // [rsp+30h] [rbp-D8h]
  DWORD v32; // [rsp+30h] [rbp-D8h]
  DWORD v33; // [rsp+30h] [rbp-D8h]
  DWORD v34; // [rsp+30h] [rbp-D8h]
  DWORD v35; // [rsp+30h] [rbp-D8h]
  DWORD v36; // [rsp+30h] [rbp-D8h]
  DWORD v37; // [rsp+30h] [rbp-D8h]
  DWORD v38; // [rsp+30h] [rbp-D8h]
  unsigned int v39; // [rsp+48h] [rbp-C0h]
  unsigned int v40; // [rsp+4Ch] [rbp-BCh]
  DWORD pdwReturnedProductType[2]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 *v42[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+68h] [rbp-A0h] BYREF
  int DWORD; // [rsp+70h] [rbp-98h]
  unsigned int v45; // [rsp+74h] [rbp-94h]
  unsigned int v46; // [rsp+78h] [rbp-90h]
  unsigned int v47; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v48; // [rsp+80h] [rbp-88h]
  unsigned int v49; // [rsp+84h] [rbp-84h]
  unsigned int v50; // [rsp+88h] [rbp-80h]
  unsigned int v51; // [rsp+8Ch] [rbp-7Ch]
  unsigned __int16 *v52[2]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int16 *v53[2]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int16 *v54[2]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int16 *v55[2]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int16 *v56[2]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int16 *v57[2]; // [rsp+E0h] [rbp-28h] BYREF
  unsigned __int16 *v58[2]; // [rsp+F0h] [rbp-18h] BYREF
  _FILETIME FileTime; // [rsp+100h] [rbp-8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int64 QWORD; // [rsp+110h] [rbp+8h]
  void *v62[2]; // [rsp+118h] [rbp+10h] BYREF
  void *v63[2]; // [rsp+128h] [rbp+20h] BYREF
  void *v64[2]; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int64 v65; // [rsp+148h] [rbp+40h]
  __int64 v66; // [rsp+150h] [rbp+48h]
  _SYSTEM_INFO SystemInfo; // [rsp+158h] [rbp+50h] BYREF
  _DWORD VersionInformation[76]; // [rsp+188h] [rbp+80h] BYREF

  v66 = -2LL;
  memset(&VersionInformation[1], 0, 0x120uLL);
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  pdwReturnedProductType[0] = 0;
  SystemTimeAsFileTime = 0LL;
  FileTime = 0LL;
  QWORD = 0LL;
  v3 = 0LL;
  LODWORD(v4) = 0;
  v64[0] = 0LL;
  v64[1] = 0LL;
  v63[0] = 0LL;
  v63[1] = 0LL;
  v58[0] = 0LL;
  v58[1] = 0LL;
  v57[0] = 0LL;
  v57[1] = 0LL;
  v62[0] = 0LL;
  v62[1] = 0LL;
  v5 = 0;
  v56[0] = 0LL;
  v56[1] = 0LL;
  v55[0] = 0LL;
  v55[1] = 0LL;
  v42[0] = 0LL;
  v42[1] = 0LL;
  v54[0] = 0LL;
  v54[1] = 0LL;
  v53[0] = 0LL;
  v53[1] = 0LL;
  v52[0] = 0LL;
  v52[1] = 0LL;
  VersionInformation[0] = 292;
  Version = RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation);
  if ( Version >= 0 )
  {
    v65 = VersionInformation[71];
    if ( GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, pdwReturnedProductType) )
    {
      GetNativeSystemInfo(&SystemInfo);
      DWORD = UtilRegGetDWORD(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                (const WCHAR *)L"608",
                0,
                0LL,
                v24);
      v40 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
              (const WCHAR *)L"UBR",
              0,
              0LL,
              v25);
      QWORD = UtilRegGetQWORD(
                v9,
                L"SOFTWARE\\Microsoft\\SQMClient\\Windows",
                L"TelemetryProtocolServerRoles",
                v10,
                0LL,
                v26);
      if ( (int)UtilGetInstallTime(&FileTime) >= 0 )
        v3 = FileTime;
      if ( v3 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        if ( *(_QWORD *)&SystemTimeAsFileTime > *(unsigned __int64 *)&v3 )
          v4 = (*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v3) / 0x23C34600uLL;
      }
      v45 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"9292",
              0,
              0LL,
              v27);
      if ( UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Internet Explorer",
             L"svcVersion",
             (const unsigned __int16 *)&pwsz,
             (struct CString *)v64,
             1,
             1) < 0
        || UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Internet Explorer",
             L"svcUpdateVersion",
             (const unsigned __int16 *)&pwsz,
             (struct CString *)v63,
             1,
             1) < 0
        || (int)CString::Sprintf((CString *)v58, L"%s-%s", v64[0], v63[0]) < 0 )
      {
        CString::UnInitialize((void **)v58, 0);
      }
      if ( UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             L"EditionID",
             L"Unknown",
             (struct CString *)v53,
             0,
             1) < 0 )
        CString::UnInitialize((void **)v53, 0);
      v46 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"9197",
              0,
              0LL,
              v28);
      v47 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"35",
              0,
              0LL,
              v29);
      v48 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"12729",
              0,
              0LL,
              v30);
      v49 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"12730",
              0,
              0LL,
              v31);
      v50 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"12736",
              0,
              0LL,
              v32);
      v51 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"12737",
              0,
              0LL,
              v33);
      if ( (int)UtilGetBuildBranch((struct CString *)v57) < 0 )
        CString::UnInitialize((void **)v57, 0);
      if ( UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             L"CurrentType",
             (const unsigned __int16 *)&pwsz,
             (struct CString *)v62,
             1,
             1) >= 0 )
      {
        v11 = (char *)v62[0];
        if ( v62[0] )
        {
          v12 = -1LL;
          v13 = -1LL;
          do
            ++v13;
          while ( *((_WORD *)v62[0] + v13) );
          do
            ++v12;
          while ( aChecked[v12] );
          if ( (unsigned int)v13 >= (unsigned int)v12 )
          {
            v14 = 0;
            v15 = (unsigned int)v12;
            v43 = (unsigned int)v12;
            while ( (unsigned int)_o__wcsnicmp(&v11[2 * v14], L"Checked", v15) )
            {
              ++v14;
              v15 = v43;
              if ( v14 > (int)v13 - (int)v12 )
              {
                v5 = 0;
                goto LABEL_33;
              }
            }
            v5 = &v11[2 * v14] != 0LL;
          }
        }
        else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_ceef28e44cc238afcd88b4325c31fb80_Traceguids);
        }
      }
LABEL_33:
      v16 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"12675",
              0,
              0LL,
              v34);
      v17 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"12676",
              0,
              0LL,
              v35);
      v18 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"12677",
              0,
              0LL,
              v36);
      v39 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"12678",
              0,
              0LL,
              v37);
      if ( (int)UtilGetPlatformVersion((struct CString *)v42) < 0
        || (int)CString::Sprintf((CString *)v42, L"%d.%d.%s", VersionInformation[1], VersionInformation[2], v42[0]) < 0 )
      {
        CString::UnInitialize((void **)v42, 0);
      }
      if ( UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Flighting\\Build",
             L"UpdateID",
             (const unsigned __int16 *)&pwsz,
             (struct CString *)v54,
             1,
             1) < 0 )
        CString::UnInitialize((void **)v54, 0);
      if ( (int)UtilGetRingName((struct CString *)v52) < 0 )
        CString::UnInitialize((void **)v52, 0);
      v19 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control",
              (const WCHAR *)L"ContainerType",
              0,
              (int *)&v43,
              v38);
      if ( !(_DWORD)v43 && (int)CString::Sprintf((CString *)v56, L"%u", v19) < 0 )
        CString::UnInitialize((void **)v56, 0);
      if ( UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SYSTEM\\CurrentControlSet\\Control",
             L"ContainerId",
             (const unsigned __int16 *)&pwsz,
             (struct CString *)v55,
             0,
             1) < 0 )
        CString::UnInitialize((void **)v55, 0);
      v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"vermaj", VersionInformation[1]);
      if ( v7 >= 0 )
      {
        v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"vermin", VersionInformation[2]);
        if ( v7 >= 0 )
        {
          v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"verbld", VersionInformation[3]);
          if ( v7 >= 0 )
          {
            v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"vercsdbld", v40);
            if ( v7 >= 0 )
            {
              v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"verqfe", v40);
              if ( v7 >= 0 )
              {
                v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"csdbld", v40);
                if ( v7 >= 0 )
                {
                  v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"versp", LOWORD(VersionInformation[69]));
                  if ( v7 >= 0 )
                  {
                    v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"arch", SystemInfo.wProcessorArchitecture);
                    if ( v7 >= 0 )
                    {
                      SystemDefaultLCID = GetSystemDefaultLCID();
                      v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"lcid", SystemDefaultLCID);
                      if ( v7 >= 0 )
                      {
                        UserGeoID = GetUserGeoID(0x10u);
                        v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"geoid", UserGeoID);
                        if ( v7 >= 0 )
                        {
                          v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"sku", pdwReturnedProductType[0]);
                          if ( v7 >= 0 )
                          {
                            v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"domain", DWORD != 0);
                            if ( v7 >= 0 )
                            {
                              v7 = CTpArgumentSet::SetArgumentUInt64(a2, L"prodsuite", v65);
                              if ( v7 >= 0 )
                              {
                                v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"ntprodtype", BYTE2(VersionInformation[70]));
                                if ( v7 >= 0 )
                                {
                                  v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"platid", VersionInformation[4]);
                                  if ( v7 >= 0 )
                                  {
                                    if ( !QWORD || (v7 = CTpArgumentSet::SetArgumentUInt64(a2, L"sr", QWORD), v7 >= 0) )
                                    {
                                      if ( !(_DWORD)v4
                                        || (v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"tmsi", v4), v7 >= 0) )
                                      {
                                        v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"osinsty", v45);
                                        if ( v7 >= 0 )
                                        {
                                          if ( !(unsigned int)CString::IsSet((CString *)v58)
                                            || (v7 = CStringMap::AddToken(
                                                       (struct CTpArgumentSet *)((char *)a2 + 8),
                                                       L"iever",
                                                       v58[0]),
                                                v7 >= 0) )
                                          {
                                            v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"portos", v46);
                                            if ( v7 >= 0 )
                                            {
                                              v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram", v47);
                                              if ( v7 >= 0 )
                                              {
                                                v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"svolsz", v48);
                                                if ( v7 >= 0 )
                                                {
                                                  v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"wimbt", v49);
                                                  if ( v7 >= 0 )
                                                  {
                                                    v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"blddt", v50);
                                                    if ( v7 >= 0 )
                                                    {
                                                      v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"bldtm", v51);
                                                      if ( v7 >= 0 )
                                                      {
                                                        if ( !(unsigned int)CString::IsSet((CString *)v57)
                                                          || (v7 = CStringMap::AddToken(
                                                                     (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                     L"bldbrch",
                                                                     v57[0]),
                                                              v7 >= 0) )
                                                        {
                                                          v7 = CTpArgumentSet::SetArgumentUInt32(a2, L"bldchk", v5);
                                                          if ( v7 >= 0 )
                                                          {
                                                            if ( !v16 && !v17 && !v18 && !v39
                                                              || (v7 = CTpArgumentSet::SetArgumentUInt32(
                                                                         a2,
                                                                         L"wpvermaj",
                                                                         v16),
                                                                  v7 >= 0)
                                                              && (v7 = CTpArgumentSet::SetArgumentUInt32(
                                                                         a2,
                                                                         L"wpvermin",
                                                                         v17),
                                                                  v7 >= 0)
                                                              && (v7 = CTpArgumentSet::SetArgumentUInt32(
                                                                         a2,
                                                                         L"wpbuildmaj",
                                                                         v18),
                                                                  v7 >= 0)
                                                              && (v7 = CTpArgumentSet::SetArgumentUInt32(
                                                                         a2,
                                                                         L"wpbuildmin",
                                                                         v39),
                                                                  v7 >= 0) )
                                                            {
                                                              v22 = (struct CTpArgumentSet *)((char *)a2 + 8);
                                                              v7 = CStringMap::AddToken(v22, L"os", L"windows");
                                                              if ( v7 >= 0 )
                                                              {
                                                                v7 = CStringMap::AddToken(v22, L"osver", v42[0]);
                                                                if ( v7 >= 0 )
                                                                {
                                                                  if ( !(unsigned int)CString::IsSet((CString *)v54)
                                                                    || (v7 = CStringMap::AddToken(
                                                                               v22,
                                                                               L"buildflightid",
                                                                               v54[0]),
                                                                        v7 >= 0) )
                                                                  {
                                                                    if ( !(unsigned int)CString::IsSet((CString *)v52)
                                                                      || (v7 = CStringMap::AddToken(
                                                                                 v22,
                                                                                 L"ring",
                                                                                 v52[0]),
                                                                          v7 >= 0) )
                                                                    {
                                                                      if ( !(unsigned int)CString::IsSet((CString *)v53)
                                                                        || (v7 = CStringMap::AddToken(
                                                                                   v22,
                                                                                   L"edition",
                                                                                   v53[0]),
                                                                            v7 >= 0) )
                                                                      {
                                                                        if ( !(unsigned int)CString::IsSet((CString *)v55)
                                                                          || (v7 = CStringMap::AddToken(
                                                                                     v22,
                                                                                     L"containerid",
                                                                                     v55[0]),
                                                                              v7 >= 0) )
                                                                        {
                                                                          if ( !(unsigned int)CString::IsSet((CString *)v56)
                                                                            || (v7 = CStringMap::AddToken(
                                                                                       v22,
                                                                                       L"containertype",
                                                                                       v56[0]),
                                                                                v7 >= 0) )
                                                                          {
                                                                            v7 = 0;
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      LastError = GetLastError();
      v7 = LastError;
      if ( LastError > 0 )
        v7 = (unsigned __int16)LastError | 0x80070000;
    }
  }
  else
  {
    v7 = Version | 0x10000000;
  }
  CString::UnInitialize((void **)v52, 1);
  CString::UnInitialize((void **)v53, 1);
  CString::UnInitialize((void **)v54, 1);
  CString::UnInitialize((void **)v42, 1);
  CString::UnInitialize((void **)v55, 1);
  CString::UnInitialize((void **)v56, 1);
  CString::UnInitialize(v62, 1);
  CString::UnInitialize((void **)v57, 1);
  CString::UnInitialize((void **)v58, 1);
  CString::UnInitialize(v63, 1);
  CString::UnInitialize(v64, 1);
  return (unsigned int)v7;
}
