/*
 * XREFs of ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18002B33C
 * Callers:
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180030040 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 * Callees:
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x18002A188 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z @ 0x18002A2B4 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z.c)
 *     ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEBGK@Z @ 0x18002A330 (-UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEBGK@Z.c)
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z @ 0x18002A424 (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18002AA28 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x18002B1AC (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x18002BD98 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x18002BE18 (-Sprintf@CString@@QEAAJPEBGZZ.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x18002BFE8 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x18002C1B0 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x18002C3E0 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x18002C4C0 (-IsSet@CString@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     WPP_SF_ @ 0x180102468 (WPP_SF_.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CTpRequestMessage::PopulateOsSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  unsigned int v3; // r12d
  NTSTATUS Version; // ebx
  unsigned int v5; // r9d
  unsigned int v6; // r9d
  unsigned int v7; // r15d
  const unsigned __int16 *v8; // rdx
  HKEY v9; // rcx
  const unsigned __int16 *v10; // r8
  __int64 v11; // r9
  unsigned int v12; // r9d
  signed int v13; // eax
  unsigned int v14; // r9d
  unsigned int v15; // r9d
  unsigned int v16; // r9d
  unsigned int v17; // r9d
  unsigned int v18; // r9d
  unsigned int v19; // r9d
  unsigned int v20; // r9d
  unsigned int v21; // r9d
  __int64 v22; // r14
  __int64 v23; // rsi
  unsigned int v24; // ebx
  unsigned int v25; // esi
  unsigned int v26; // r9d
  unsigned int v27; // r14d
  unsigned int v28; // r9d
  unsigned int v29; // r13d
  unsigned int v30; // r9d
  const unsigned __int16 *v31; // rdx
  bool v32; // sf
  unsigned __int16 *v33; // rax
  int v34; // ebx
  LCID SystemDefaultLCID; // eax
  GEOID UserGeoID; // eax
  CStringMap *v37; // rdi
  signed int LastError; // eax
  __int64 v40; // rcx
  int *pdwReturnedProductType; // [rsp+28h] [rbp-E0h]
  int *pdwReturnedProductTyped; // [rsp+28h] [rbp-E0h]
  int *pdwReturnedProductTypee; // [rsp+28h] [rbp-E0h]
  int *pdwReturnedProductTypef; // [rsp+28h] [rbp-E0h]
  int *pdwReturnedProductTypea; // [rsp+28h] [rbp-E0h]
  int *pdwReturnedProductTypeb; // [rsp+28h] [rbp-E0h]
  int *pdwReturnedProductTypeg; // [rsp+28h] [rbp-E0h]
  int *pdwReturnedProductTypeh; // [rsp+28h] [rbp-E0h]
  int *pdwReturnedProductTypei; // [rsp+28h] [rbp-E0h]
  int *pdwReturnedProductTypej; // [rsp+28h] [rbp-E0h]
  int *pdwReturnedProductTypek; // [rsp+28h] [rbp-E0h]
  int *pdwReturnedProductTypec; // [rsp+28h] [rbp-E0h]
  int *pdwReturnedProductTypel; // [rsp+28h] [rbp-E0h]
  int *pdwReturnedProductTypem; // [rsp+28h] [rbp-E0h]
  int *pdwReturnedProductTypen; // [rsp+28h] [rbp-E0h]
  int v56; // [rsp+30h] [rbp-D8h]
  int v57; // [rsp+30h] [rbp-D8h]
  DWORD v58; // [rsp+30h] [rbp-D8h]
  int v59; // [rsp+30h] [rbp-D8h]
  int v60; // [rsp+30h] [rbp-D8h]
  int v61; // [rsp+30h] [rbp-D8h]
  int v62; // [rsp+30h] [rbp-D8h]
  int v63; // [rsp+30h] [rbp-D8h]
  int v64; // [rsp+30h] [rbp-D8h]
  int v65; // [rsp+30h] [rbp-D8h]
  int v66; // [rsp+30h] [rbp-D8h]
  int v67; // [rsp+30h] [rbp-D8h]
  int v68; // [rsp+30h] [rbp-D8h]
  int v69; // [rsp+30h] [rbp-D8h]
  int v70; // [rsp+30h] [rbp-D8h]
  unsigned __int64 v71; // [rsp+48h] [rbp-C0h]
  unsigned int v72; // [rsp+48h] [rbp-C0h]
  unsigned int v73; // [rsp+50h] [rbp-B8h]
  unsigned int v74; // [rsp+54h] [rbp-B4h]
  DWORD v75[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v76[2]; // [rsp+60h] [rbp-A8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int16 *v78[2]; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v79; // [rsp+88h] [rbp-80h]
  unsigned __int16 *v80[2]; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v81; // [rsp+A0h] [rbp-68h]
  unsigned __int16 *v82[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int DWORD; // [rsp+B8h] [rbp-50h]
  unsigned __int16 *v84[2]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v85; // [rsp+D0h] [rbp-38h]
  unsigned __int16 *v86[2]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v87; // [rsp+E8h] [rbp-20h]
  unsigned __int16 *v88[2]; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v89; // [rsp+100h] [rbp-8h]
  unsigned int v90; // [rsp+104h] [rbp-4h]
  void *v91[2]; // [rsp+108h] [rbp+0h] BYREF
  int v92[2]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v93; // [rsp+120h] [rbp+18h]
  void *v94[2]; // [rsp+128h] [rbp+20h] BYREF
  void *v95[2]; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int64 QWORD; // [rsp+148h] [rbp+40h]
  unsigned __int64 v97; // [rsp+150h] [rbp+48h]
  __int64 v98; // [rsp+158h] [rbp+50h]
  _SYSTEM_INFO SystemInfo; // [rsp+160h] [rbp+58h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+198h] [rbp+90h] BYREF
  unsigned __int16 v101; // [rsp+2ACh] [rbp+1A4h]
  unsigned __int8 v102; // [rsp+2B2h] [rbp+1AAh]
  unsigned int v103; // [rsp+2B4h] [rbp+1ACh]

  v98 = -2LL;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x120uLL);
  SystemInfo.dwOemId = 0;
  memset_0(&SystemInfo.dwPageSize, 0, 0x2CuLL);
  v75[0] = 0;
  SystemTimeAsFileTime = 0LL;
  v71 = 0LL;
  v74 = 0;
  v91[0] = 0LL;
  v91[1] = 0LL;
  v95[0] = 0LL;
  v95[1] = 0LL;
  v88[0] = 0LL;
  v88[1] = 0LL;
  v86[0] = 0LL;
  v86[1] = 0LL;
  *(_QWORD *)v92 = 0LL;
  v93 = 0LL;
  v3 = 0;
  v84[0] = 0LL;
  v84[1] = 0LL;
  v94[0] = 0LL;
  v94[1] = 0LL;
  v76[0] = 0LL;
  v76[1] = 0LL;
  v82[0] = 0LL;
  v82[1] = 0LL;
  v80[0] = 0LL;
  v80[1] = 0LL;
  v78[0] = 0LL;
  v78[1] = 0LL;
  VersionInformation.dwOSVersionInfoSize = 292;
  Version = RtlGetVersion(&VersionInformation);
  if ( Version < 0 )
  {
    v34 = Version | 0x10000000;
    goto LABEL_74;
  }
  v97 = v103;
  if ( GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, v75) )
  {
    GetNativeSystemInfo(&SystemInfo);
    DWORD = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              L"608",
              v5,
              pdwReturnedProductType,
              v56);
    v7 = UtilRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
           L"UBR",
           v6,
           pdwReturnedProductTyped,
           v57);
    QWORD = UtilRegGetQWORD(v9, v8, v10, v11, pdwReturnedProductTypee, v58);
    v13 = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion",
            L"InstallDate",
            v12,
            pdwReturnedProductTypef,
            v59);
    if ( v13 )
      v71 = 10000000 * (v13 + 0x2B6109100LL);
    if ( v71 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( *(_QWORD *)&SystemTimeAsFileTime > v71 )
        v74 = (*(_QWORD *)&SystemTimeAsFileTime - v71) / 0x23C34600;
    }
    v85 = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
            L"9292",
            v14,
            pdwReturnedProductTypea,
            v60);
    if ( (int)UtilRegGetString(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\Internet Explorer",
                (const WCHAR *)L"svcVersion",
                (const WCHAR *)word_180111618,
                (struct CString *)v91,
                1,
                1) < 0
      || (int)UtilRegGetString(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\Internet Explorer",
                (const WCHAR *)L"svcUpdateVersion",
                (const WCHAR *)word_180111618,
                (struct CString *)v95,
                1,
                1) < 0
      || (int)CString::Sprintf((CString *)v88, L"%s-%s", v91[0], v95[0]) < 0 )
    {
      CString::UnInitialize((void **)v88, 0);
    }
    if ( (int)UtilRegGetString(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                (const WCHAR *)L"EditionID",
                (const WCHAR *)L"Unknown",
                (struct CString *)v80,
                0,
                1) < 0 )
      CString::UnInitialize((void **)v80, 0);
    v89 = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
            L"9197",
            v15,
            pdwReturnedProductTypeb,
            v61);
    v79 = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
            L"35",
            v16,
            pdwReturnedProductTypeg,
            v62);
    v87 = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
            L"12729",
            v17,
            pdwReturnedProductTypeh,
            v63);
    v81 = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
            L"12730",
            v18,
            pdwReturnedProductTypei,
            v64);
    v90 = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
            L"12736",
            v19,
            pdwReturnedProductTypej,
            v65);
    v72 = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
            L"12737",
            v20,
            pdwReturnedProductTypek,
            v66);
    if ( (int)UtilRegGetString(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                (const WCHAR *)L"12738",
                (const WCHAR *)word_180111618,
                (struct CString *)v86,
                1,
                1) < 0 )
      CString::UnInitialize((void **)v86, 0);
    if ( (int)UtilRegGetString(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows NT\\CurrentVersion",
                (const WCHAR *)L"CurrentType",
                (const WCHAR *)word_180111618,
                (struct CString *)v92,
                1,
                1) < 0 )
      goto LABEL_23;
    v22 = *(_QWORD *)v92;
    if ( *(_QWORD *)v92 )
    {
      v23 = -1LL;
      do
        ++v23;
      while ( *(_WORD *)(*(_QWORD *)v92 + 2 * v23) );
      if ( (unsigned int)v23 < 7 )
      {
LABEL_23:
        v25 = UtilRegGetDWORD(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                L"12675",
                v21,
                pdwReturnedProductTypec,
                v67);
        v27 = UtilRegGetDWORD(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                L"12676",
                v26,
                pdwReturnedProductTypel,
                v68);
        v29 = UtilRegGetDWORD(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                L"12677",
                v28,
                pdwReturnedProductTypem,
                v69);
        v73 = UtilRegGetDWORD(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                L"12678",
                v30,
                pdwReturnedProductTypen,
                v70);
        if ( (int)UtilRegGetString(
                    HKEY_LOCAL_MACHINE,
                    L"Software\\Microsoft\\Windows NT\\CurrentVersion",
                    (const WCHAR *)L"BuildLabEx",
                    (const WCHAR *)word_180111618,
                    (struct CString *)v84,
                    1,
                    1) < 0
          || (int)CString::Copy((CString *)v94, v84[0]) < 0 )
        {
          goto LABEL_87;
        }
        v32 = (int)UtilCustomizeBuildLabEx((struct CString *)v84, v31, v7) < 0;
        v33 = v84[0];
        if ( v32 )
          v33 = (unsigned __int16 *)v94[0];
        if ( (int)CString::Sprintf(
                    (CString *)v76,
                    L"%d.%d.%s",
                    VersionInformation.dwMajorVersion,
                    VersionInformation.dwMinorVersion,
                    v33) < 0 )
LABEL_87:
          CString::UnInitialize((void **)v76, 0);
        if ( (int)UtilRegGetString(
                    HKEY_LOCAL_MACHINE,
                    (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Flighting\\Build",
                    (const WCHAR *)L"UpdateID",
                    (const WCHAR *)word_180111618,
                    (struct CString *)v82,
                    1,
                    1) < 0 )
          CString::UnInitialize((void **)v82, 0);
        if ( (int)UtilGetRingName((struct CString *)v78) < 0 )
          CString::UnInitialize((void **)v78, 0);
        v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"vermaj", VersionInformation.dwMajorVersion);
        if ( v34 >= 0 )
        {
          v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"vermin", VersionInformation.dwMinorVersion);
          if ( v34 >= 0 )
          {
            v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"verbld", VersionInformation.dwBuildNumber);
            if ( v34 >= 0 )
            {
              v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"vercsdbld", v7);
              if ( v34 >= 0 )
              {
                v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"verqfe", v7);
                if ( v34 >= 0 )
                {
                  v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"csdbld", v7);
                  if ( v34 >= 0 )
                  {
                    v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"versp", v101);
                    if ( v34 >= 0 )
                    {
                      v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"arch", SystemInfo.wProcessorArchitecture);
                      if ( v34 >= 0 )
                      {
                        SystemDefaultLCID = GetSystemDefaultLCID();
                        v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"lcid", SystemDefaultLCID);
                        if ( v34 >= 0 )
                        {
                          UserGeoID = GetUserGeoID(0x10u);
                          v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"geoid", UserGeoID);
                          if ( v34 >= 0 )
                          {
                            v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"sku", v75[0]);
                            if ( v34 >= 0 )
                            {
                              v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"domain", DWORD != 0);
                              if ( v34 >= 0 )
                              {
                                v34 = CTpArgumentSet::SetArgumentUInt64(a2, L"prodsuite");
                                if ( v34 >= 0 )
                                {
                                  v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"ntprodtype", v102);
                                  if ( v34 >= 0 )
                                  {
                                    v34 = CTpArgumentSet::SetArgumentUInt32(
                                            a2,
                                            L"platid",
                                            VersionInformation.dwPlatformId);
                                    if ( v34 >= 0 )
                                    {
                                      if ( !QWORD || (v34 = CTpArgumentSet::SetArgumentUInt64(a2, L"sr"), v34 >= 0) )
                                      {
                                        if ( !v74
                                          || (v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"tmsi", v74), v34 >= 0) )
                                        {
                                          v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"osinsty", v85);
                                          if ( v34 >= 0 )
                                          {
                                            if ( !(unsigned int)CString::IsSet((CString *)v88)
                                              || (v34 = CStringMap::AddToken(
                                                          (struct CTpArgumentSet *)((char *)a2 + 8),
                                                          L"iever",
                                                          v88[0]),
                                                  v34 >= 0) )
                                            {
                                              v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"portos", v89);
                                              if ( v34 >= 0 )
                                              {
                                                v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram", v79);
                                                if ( v34 >= 0 )
                                                {
                                                  v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"svolsz", v87);
                                                  if ( v34 >= 0 )
                                                  {
                                                    v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"wimbt", v81);
                                                    if ( v34 >= 0 )
                                                    {
                                                      v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"blddt", v90);
                                                      if ( v34 >= 0 )
                                                      {
                                                        v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"bldtm", v72);
                                                        if ( v34 >= 0 )
                                                        {
                                                          if ( !(unsigned int)CString::IsSet((CString *)v86)
                                                            || (v34 = CStringMap::AddToken(
                                                                        (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                        L"bldbrch",
                                                                        v86[0]),
                                                                v34 >= 0) )
                                                          {
                                                            v34 = CTpArgumentSet::SetArgumentUInt32(a2, L"bldchk", v3);
                                                            if ( v34 >= 0 )
                                                            {
                                                              if ( !v25 && !v27 && !v29 && !v73
                                                                || (v34 = CTpArgumentSet::SetArgumentUInt32(
                                                                            a2,
                                                                            L"wpvermaj",
                                                                            v25),
                                                                    v34 >= 0)
                                                                && (v34 = CTpArgumentSet::SetArgumentUInt32(
                                                                            a2,
                                                                            L"wpvermin",
                                                                            v27),
                                                                    v34 >= 0)
                                                                && (v34 = CTpArgumentSet::SetArgumentUInt32(
                                                                            a2,
                                                                            L"wpbuildmaj",
                                                                            v29),
                                                                    v34 >= 0)
                                                                && (v34 = CTpArgumentSet::SetArgumentUInt32(
                                                                            a2,
                                                                            L"wpbuildmin",
                                                                            v73),
                                                                    v34 >= 0) )
                                                              {
                                                                v37 = (struct CTpArgumentSet *)((char *)a2 + 8);
                                                                v34 = CStringMap::AddToken(v37, L"os", L"windows");
                                                                if ( v34 >= 0 )
                                                                {
                                                                  v34 = CStringMap::AddToken(v37, L"osver", v76[0]);
                                                                  if ( v34 >= 0 )
                                                                  {
                                                                    if ( !(unsigned int)CString::IsSet((CString *)v82)
                                                                      || (v34 = CStringMap::AddToken(
                                                                                  v37,
                                                                                  L"buildflightid",
                                                                                  v82[0]),
                                                                          v34 >= 0) )
                                                                    {
                                                                      if ( !(unsigned int)CString::IsSet((CString *)v78)
                                                                        || (v34 = CStringMap::AddToken(
                                                                                    v37,
                                                                                    L"ring",
                                                                                    v78[0]),
                                                                            v34 >= 0) )
                                                                      {
                                                                        if ( !(unsigned int)CString::IsSet((CString *)v80)
                                                                          || (v34 = CStringMap::AddToken(
                                                                                      v37,
                                                                                      L"edition",
                                                                                      v80[0]),
                                                                              v34 >= 0) )
                                                                        {
                                                                          v34 = 0;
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
        goto LABEL_74;
      }
      v24 = 0;
      while ( _wcsnicmp((const wchar_t *)(v22 + 2LL * v24), L"Checked", 7uLL) )
      {
        if ( ++v24 > (int)v23 - 7 )
          goto LABEL_23;
      }
      v40 = v22 + 2LL * v24;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_97f742f2412fcf2a5188fc1f7ecbe793_Traceguids);
      v40 = 0LL;
    }
    if ( v40 )
      v3 = 1;
    goto LABEL_23;
  }
  LastError = GetLastError();
  v34 = LastError;
  if ( LastError > 0 )
    v34 = (unsigned __int16)LastError | 0x80070000;
LABEL_74:
  CString::UnInitialize((void **)v78, 1);
  CString::UnInitialize((void **)v80, 1);
  CString::UnInitialize((void **)v82, 1);
  CString::UnInitialize((void **)v76, 1);
  CString::UnInitialize(v94, 1);
  CString::UnInitialize((void **)v84, 1);
  CString::UnInitialize((void **)v92, 1);
  CString::UnInitialize((void **)v86, 1);
  CString::UnInitialize((void **)v88, 1);
  CString::UnInitialize(v95, 1);
  CString::UnInitialize(v91, 1);
  return (unsigned int)v34;
}
