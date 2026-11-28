/*
 * XREFs of ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180106510
 * Callers:
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800EDCC0 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800117A8 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x18001187C (-Sprintf@CString@@QEAAJPEBGZZ.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x1800118AC (-IsSet@CString@@QEBAHXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800118C0 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x180011EC4 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x180107358 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z @ 0x1801073E0 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z.c)
 *     ?StrStrIInternal@CString@@CAPEBGPEBG0H@Z @ 0x180107808 (-StrStrIInternal@CString@@CAPEBGPEBG0H@Z.c)
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z @ 0x180107F8C (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x180108060 (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEBGK@Z @ 0x1801082DC (-UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEBGK@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x180108680 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?UtilIsContainer@@YAHXZ @ 0x180108858 (-UtilIsContainer@@YAHXZ.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x180108AA4 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CTpRequestMessage::PopulateOsSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  unsigned int v3; // r15d
  unsigned int v4; // r14d
  NTSTATUS Version; // ebx
  int v6; // ebx
  signed int LastError; // eax
  __int64 v8; // r9
  __int64 v9; // r9
  unsigned int v10; // esi
  const unsigned __int16 *v11; // rdx
  HKEY v12; // rcx
  const unsigned __int16 *v13; // r8
  unsigned __int64 v14; // r9
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // r9
  __int64 v24; // r9
  unsigned int v25; // r12d
  __int64 v26; // r9
  unsigned int v27; // r13d
  __int64 v28; // r9
  __int64 v29; // r9
  int IsSet; // eax
  bool v31; // sf
  unsigned __int16 *v32; // rax
  __int64 v33; // r9
  unsigned int v34; // eax
  LCID SystemDefaultLCID; // eax
  GEOID UserGeoID; // eax
  CStringMap *v37; // rdi
  int *pdwReturnedProductType; // [rsp+28h] [rbp-E0h]
  DWORD v40; // [rsp+30h] [rbp-D8h]
  DWORD v41; // [rsp+30h] [rbp-D8h]
  DWORD v42; // [rsp+30h] [rbp-D8h]
  DWORD v43; // [rsp+30h] [rbp-D8h]
  DWORD v44; // [rsp+30h] [rbp-D8h]
  DWORD v45; // [rsp+30h] [rbp-D8h]
  DWORD v46; // [rsp+30h] [rbp-D8h]
  DWORD v47; // [rsp+30h] [rbp-D8h]
  DWORD v48; // [rsp+30h] [rbp-D8h]
  DWORD v49; // [rsp+30h] [rbp-D8h]
  DWORD v50; // [rsp+30h] [rbp-D8h]
  DWORD v51; // [rsp+30h] [rbp-D8h]
  DWORD v52; // [rsp+30h] [rbp-D8h]
  DWORD v53; // [rsp+30h] [rbp-D8h]
  DWORD v54; // [rsp+30h] [rbp-D8h]
  DWORD v55; // [rsp+30h] [rbp-D8h]
  unsigned __int64 v56; // [rsp+48h] [rbp-C0h]
  unsigned int v57; // [rsp+48h] [rbp-C0h]
  unsigned int v58; // [rsp+50h] [rbp-B8h]
  unsigned int v59; // [rsp+54h] [rbp-B4h]
  DWORD v60[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v61[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v62; // [rsp+70h] [rbp-98h] BYREF
  int DWORD; // [rsp+74h] [rbp-94h]
  unsigned int v64; // [rsp+78h] [rbp-90h]
  unsigned int v65; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v66; // [rsp+80h] [rbp-88h]
  unsigned int v67; // [rsp+84h] [rbp-84h]
  unsigned int v68; // [rsp+88h] [rbp-80h]
  unsigned int v69; // [rsp+8Ch] [rbp-7Ch]
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int16 *v71[2]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 *v72[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 *v73[2]; // [rsp+B8h] [rbp-50h] BYREF
  void *v74[2]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int16 *v75[2]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int16 *v76[2]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int16 *v77[2]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int16 *v78[2]; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int16 *v79[2]; // [rsp+118h] [rbp+10h] BYREF
  void *v80[2]; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int16 *v81[2]; // [rsp+138h] [rbp+30h] BYREF
  void *v82[2]; // [rsp+148h] [rbp+40h] BYREF
  void *v83[2]; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int64 v84; // [rsp+168h] [rbp+60h]
  unsigned __int64 QWORD; // [rsp+170h] [rbp+68h]
  __int64 v86; // [rsp+178h] [rbp+70h]
  _SYSTEM_INFO SystemInfo; // [rsp+180h] [rbp+78h] BYREF
  _DWORD VersionInformation[76]; // [rsp+1B8h] [rbp+B0h] BYREF

  v86 = -2LL;
  memset(&VersionInformation[1], 0, 0x120uLL);
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  v60[0] = 0;
  SystemTimeAsFileTime = 0LL;
  v56 = 0LL;
  v3 = 0;
  v83[0] = 0LL;
  v83[1] = 0LL;
  v82[0] = 0LL;
  v82[1] = 0LL;
  v79[0] = 0LL;
  v79[1] = 0LL;
  v78[0] = 0LL;
  v78[1] = 0LL;
  v81[0] = 0LL;
  v81[1] = 0LL;
  v4 = 0;
  v77[0] = 0LL;
  v77[1] = 0LL;
  v76[0] = 0LL;
  v76[1] = 0LL;
  v75[0] = 0LL;
  v75[1] = 0LL;
  v74[0] = 0LL;
  v74[1] = 0LL;
  v80[0] = 0LL;
  v80[1] = 0LL;
  v61[0] = 0LL;
  v61[1] = 0LL;
  v73[0] = 0LL;
  v73[1] = 0LL;
  v72[0] = 0LL;
  v72[1] = 0LL;
  v71[0] = 0LL;
  v71[1] = 0LL;
  VersionInformation[0] = 292;
  Version = RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation);
  if ( Version >= 0 )
  {
    v84 = VersionInformation[71];
    if ( GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, v60) )
    {
      GetNativeSystemInfo(&SystemInfo);
      DWORD = UtilRegGetDWORD(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                (const WCHAR *)L"608",
                v8,
                0LL,
                v40);
      v10 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
              (const WCHAR *)L"UBR",
              v9,
              0LL,
              v41);
      QWORD = UtilRegGetQWORD(v12, v11, v13, v14, pdwReturnedProductType, v42);
      v16 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion",
              L"InstallDate",
              v15,
              0LL,
              v43);
      if ( v16 )
        v56 = 10000000 * (v16 + 0x2B6109100LL);
      if ( v56 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        if ( *(_QWORD *)&SystemTimeAsFileTime > v56 )
          v3 = (*(_QWORD *)&SystemTimeAsFileTime - v56) / 0x23C34600;
      }
      v64 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"9292",
              v17,
              0LL,
              v44);
      if ( UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Internet Explorer",
             L"svcVersion",
             (const unsigned __int16 *)&pwsz,
             (struct CString *)v83,
             1,
             1) < 0
        || UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Internet Explorer",
             L"svcUpdateVersion",
             (const unsigned __int16 *)&pwsz,
             (struct CString *)v82,
             1,
             1) < 0
        || (int)CString::Sprintf((CString *)v79, L"%s-%s", v83[0], v82[0]) < 0 )
      {
        CString::UnInitialize((void **)v79, 0);
      }
      if ( UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             L"EditionID",
             L"Unknown",
             (struct CString *)v72,
             0,
             1) < 0 )
        CString::UnInitialize((void **)v72, 0);
      v65 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"9197",
              v18,
              0LL,
              v45);
      v66 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"35",
              v19,
              0LL,
              v46);
      v67 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"12729",
              v20,
              0LL,
              v47);
      v68 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"12730",
              v21,
              0LL,
              v48);
      v69 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"12736",
              v22,
              0LL,
              v49);
      v57 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"12737",
              v23,
              0LL,
              v50);
      if ( UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
             L"12738",
             (const unsigned __int16 *)&pwsz,
             (struct CString *)v78,
             1,
             1) < 0 )
        CString::UnInitialize((void **)v78, 0);
      if ( UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion",
             L"CurrentType",
             (const unsigned __int16 *)&pwsz,
             (struct CString *)v81,
             1,
             1) >= 0
        && CString::StrStrIInternal(v81[0], L"Checked", 0) )
      {
        v4 = 1;
      }
      v25 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"12675",
              v24,
              0LL,
              v51);
      v27 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"12676",
              v26,
              0LL,
              v52);
      v59 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"12677",
              v28,
              0LL,
              v53);
      v58 = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
              (const WCHAR *)L"12678",
              v29,
              0LL,
              v54);
      if ( UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion",
             L"BuildLabEx",
             (const unsigned __int16 *)&pwsz,
             (struct CString *)v75,
             1,
             1) < 0
        || (int)CString::Copy((CString *)v80, v75[0]) < 0 )
      {
        goto LABEL_29;
      }
      if ( UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             L"BuildBranch",
             (const unsigned __int16 *)&pwsz,
             (struct CString *)v74,
             0,
             1) < 0 )
        CString::UnInitialize(v74, 0);
      IsSet = CString::IsSet((CString *)v74);
      v31 = (int)UtilCustomizeBuildLabEx(
                   (struct CString *)v75,
                   (const unsigned __int16 *)((unsigned __int64)v74[0] & -(__int64)(IsSet != 0)),
                   v10) < 0;
      v32 = v75[0];
      if ( v31 )
        v32 = (unsigned __int16 *)v80[0];
      if ( (int)CString::Sprintf((CString *)v61, L"%d.%d.%s", VersionInformation[1], VersionInformation[2], v32) < 0 )
LABEL_29:
        CString::UnInitialize((void **)v61, 0);
      if ( UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Flighting\\Build",
             L"UpdateID",
             (const unsigned __int16 *)&pwsz,
             (struct CString *)v73,
             1,
             1) < 0 )
        CString::UnInitialize((void **)v73, 0);
      if ( (int)UtilGetRingName((struct CString *)v71) < 0 )
        CString::UnInitialize((void **)v71, 0);
      if ( (unsigned int)UtilIsContainer() )
      {
        v34 = UtilRegGetDWORD(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control",
                (const WCHAR *)L"ContainerType",
                v33,
                &v62,
                v55);
        if ( !v62 && (int)CString::Sprintf((CString *)v77, L"%u", v34) < 0 )
          CString::UnInitialize((void **)v77, 0);
        if ( UtilRegGetString(
               HKEY_LOCAL_MACHINE,
               L"SYSTEM\\CurrentControlSet\\Control",
               L"ContainerId",
               (const unsigned __int16 *)&pwsz,
               (struct CString *)v76,
               0,
               1) < 0 )
          CString::UnInitialize((void **)v76, 0);
      }
      v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"vermaj", VersionInformation[1]);
      if ( v6 >= 0 )
      {
        v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"vermin", VersionInformation[2]);
        if ( v6 >= 0 )
        {
          v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"verbld", VersionInformation[3]);
          if ( v6 >= 0 )
          {
            v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"vercsdbld", v10);
            if ( v6 >= 0 )
            {
              v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"verqfe", v10);
              if ( v6 >= 0 )
              {
                v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"csdbld", v10);
                if ( v6 >= 0 )
                {
                  v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"versp", LOWORD(VersionInformation[69]));
                  if ( v6 >= 0 )
                  {
                    v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"arch", SystemInfo.wProcessorArchitecture);
                    if ( v6 >= 0 )
                    {
                      SystemDefaultLCID = GetSystemDefaultLCID();
                      v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"lcid", SystemDefaultLCID);
                      if ( v6 >= 0 )
                      {
                        UserGeoID = GetUserGeoID(0x10u);
                        v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"geoid", UserGeoID);
                        if ( v6 >= 0 )
                        {
                          v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"sku", v60[0]);
                          if ( v6 >= 0 )
                          {
                            v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"domain", DWORD != 0);
                            if ( v6 >= 0 )
                            {
                              v6 = CTpArgumentSet::SetArgumentUInt64(a2, L"prodsuite", v84);
                              if ( v6 >= 0 )
                              {
                                v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"ntprodtype", BYTE2(VersionInformation[70]));
                                if ( v6 >= 0 )
                                {
                                  v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"platid", VersionInformation[4]);
                                  if ( v6 >= 0 )
                                  {
                                    if ( !QWORD || (v6 = CTpArgumentSet::SetArgumentUInt64(a2, L"sr", QWORD), v6 >= 0) )
                                    {
                                      if ( !v3 || (v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"tmsi", v3), v6 >= 0) )
                                      {
                                        v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"osinsty", v64);
                                        if ( v6 >= 0 )
                                        {
                                          if ( !(unsigned int)CString::IsSet((CString *)v79)
                                            || (v6 = CStringMap::AddToken(
                                                       (struct CTpArgumentSet *)((char *)a2 + 8),
                                                       L"iever",
                                                       v79[0]),
                                                v6 >= 0) )
                                          {
                                            v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"portos", v65);
                                            if ( v6 >= 0 )
                                            {
                                              v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram", v66);
                                              if ( v6 >= 0 )
                                              {
                                                v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"svolsz", v67);
                                                if ( v6 >= 0 )
                                                {
                                                  v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"wimbt", v68);
                                                  if ( v6 >= 0 )
                                                  {
                                                    v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"blddt", v69);
                                                    if ( v6 >= 0 )
                                                    {
                                                      v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"bldtm", v57);
                                                      if ( v6 >= 0 )
                                                      {
                                                        if ( !(unsigned int)CString::IsSet((CString *)v78)
                                                          || (v6 = CStringMap::AddToken(
                                                                     (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                     L"bldbrch",
                                                                     v78[0]),
                                                              v6 >= 0) )
                                                        {
                                                          v6 = CTpArgumentSet::SetArgumentUInt32(a2, L"bldchk", v4);
                                                          if ( v6 >= 0 )
                                                          {
                                                            if ( !v25 && !v27 && !v59 && !v58
                                                              || (v6 = CTpArgumentSet::SetArgumentUInt32(
                                                                         a2,
                                                                         L"wpvermaj",
                                                                         v25),
                                                                  v6 >= 0)
                                                              && (v6 = CTpArgumentSet::SetArgumentUInt32(
                                                                         a2,
                                                                         L"wpvermin",
                                                                         v27),
                                                                  v6 >= 0)
                                                              && (v6 = CTpArgumentSet::SetArgumentUInt32(
                                                                         a2,
                                                                         L"wpbuildmaj",
                                                                         v59),
                                                                  v6 >= 0)
                                                              && (v6 = CTpArgumentSet::SetArgumentUInt32(
                                                                         a2,
                                                                         L"wpbuildmin",
                                                                         v58),
                                                                  v6 >= 0) )
                                                            {
                                                              v37 = (struct CTpArgumentSet *)((char *)a2 + 8);
                                                              v6 = CStringMap::AddToken(v37, L"os", L"windows");
                                                              if ( v6 >= 0 )
                                                              {
                                                                v6 = CStringMap::AddToken(v37, L"osver", v61[0]);
                                                                if ( v6 >= 0 )
                                                                {
                                                                  if ( !(unsigned int)CString::IsSet((CString *)v73)
                                                                    || (v6 = CStringMap::AddToken(
                                                                               v37,
                                                                               L"buildflightid",
                                                                               v73[0]),
                                                                        v6 >= 0) )
                                                                  {
                                                                    if ( !(unsigned int)CString::IsSet((CString *)v71)
                                                                      || (v6 = CStringMap::AddToken(
                                                                                 v37,
                                                                                 L"ring",
                                                                                 v71[0]),
                                                                          v6 >= 0) )
                                                                    {
                                                                      if ( !(unsigned int)CString::IsSet((CString *)v72)
                                                                        || (v6 = CStringMap::AddToken(
                                                                                   v37,
                                                                                   L"edition",
                                                                                   v72[0]),
                                                                            v6 >= 0) )
                                                                      {
                                                                        if ( !(unsigned int)CString::IsSet((CString *)v76)
                                                                          || (v6 = CStringMap::AddToken(
                                                                                     v37,
                                                                                     L"containerid",
                                                                                     v76[0]),
                                                                              v6 >= 0) )
                                                                        {
                                                                          if ( !(unsigned int)CString::IsSet((CString *)v77)
                                                                            || (v6 = CStringMap::AddToken(
                                                                                       v37,
                                                                                       L"containertype",
                                                                                       v77[0]),
                                                                                v6 >= 0) )
                                                                          {
                                                                            v6 = 0;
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
      v6 = LastError;
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
    }
  }
  else
  {
    v6 = Version | 0x10000000;
  }
  CString::UnInitialize((void **)v71, 1);
  CString::UnInitialize((void **)v72, 1);
  CString::UnInitialize((void **)v73, 1);
  CString::UnInitialize((void **)v61, 1);
  CString::UnInitialize(v80, 1);
  CString::UnInitialize(v74, 1);
  CString::UnInitialize((void **)v75, 1);
  CString::UnInitialize((void **)v76, 1);
  CString::UnInitialize((void **)v77, 1);
  CString::UnInitialize((void **)v81, 1);
  CString::UnInitialize((void **)v78, 1);
  CString::UnInitialize((void **)v79, 1);
  CString::UnInitialize(v82, 1);
  CString::UnInitialize(v83, 1);
  return (unsigned int)v6;
}
