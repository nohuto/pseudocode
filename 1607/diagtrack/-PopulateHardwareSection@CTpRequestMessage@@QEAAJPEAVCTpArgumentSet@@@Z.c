/*
 * XREFs of ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180105D48
 * Callers:
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800EDCC0 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 * Callees:
 *     ?IsSet@CString@@QEBAHXZ @ 0x1800118AC (-IsSet@CString@@QEBAHXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800118C0 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x180011EC4 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     memset @ 0x18005187C (memset.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x180107358 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x180107AD0 (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180107DA8 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x180108060 (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801083D4 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x180108AA4 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CTpRequestMessage::PopulateHardwareSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  __int64 v3; // r9
  unsigned int DWORD; // eax
  int v5; // ebx
  WORD wProcessorArchitecture; // r8
  __int64 v17; // r9
  unsigned int v18; // eax
  __int64 v19; // r9
  unsigned int v20; // eax
  __int64 v21; // r9
  unsigned int v22; // eax
  __int64 v23; // r9
  unsigned int v24; // eax
  __int64 v25; // r9
  unsigned int v26; // eax
  __int64 v27; // r9
  unsigned int v28; // eax
  __int64 v29; // r9
  unsigned int v30; // eax
  __int64 v31; // r9
  unsigned int v32; // eax
  DWORD v34; // [rsp+30h] [rbp-D8h]
  DWORD v35; // [rsp+30h] [rbp-D8h]
  DWORD v36; // [rsp+30h] [rbp-D8h]
  DWORD v37; // [rsp+30h] [rbp-D8h]
  DWORD v38; // [rsp+30h] [rbp-D8h]
  DWORD v39; // [rsp+30h] [rbp-D8h]
  DWORD v40; // [rsp+30h] [rbp-D8h]
  DWORD v41; // [rsp+30h] [rbp-D8h]
  DWORD v42; // [rsp+30h] [rbp-D8h]
  unsigned __int16 *v43[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v44[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v45[2]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v46[4]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 *v47[2]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 *v48[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 *v49[2]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 *v50[3]; // [rsp+C8h] [rbp-40h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+E0h] [rbp-28h] BYREF

  v50[2] = (unsigned __int16 *)-2LL;
  v50[0] = 0LL;
  v50[1] = 0LL;
  v49[0] = 0LL;
  v49[1] = 0LL;
  v48[0] = 0LL;
  v48[1] = 0LL;
  v47[0] = 0LL;
  v47[1] = 0LL;
  v46[0] = 0LL;
  v46[1] = 0LL;
  v45[0] = 0LL;
  v45[1] = 0LL;
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  v44[0] = 0LL;
  v44[1] = 0LL;
  v43[0] = 0LL;
  v43[1] = 0LL;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
            (const WCHAR *)L"8073",
            v3,
            0LL,
            v34);
  v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"form", DWORD);
  if ( v5 >= 0 )
  {
    GetNativeSystemInfo(&SystemInfo);
    wProcessorArchitecture = SystemInfo.wProcessorArchitecture;
    if ( !SystemInfo.wProcessorArchitecture )
    {
      _RAX = 0x80000000LL;
      __asm { cpuid }
      if ( (unsigned int)_RAX >= 0x80000001 )
      {
        _RAX = 2147483649LL;
        __asm { cpuid }
        if ( (_RDX & 0x20000000) != 0 )
        {
          wProcessorArchitecture = 9;
          SystemInfo.wProcessorArchitecture = 9;
        }
      }
    }
    v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"arch", wProcessorArchitecture);
    if ( v5 >= 0 )
    {
      if ( (int)UtilGetDeviceClass((struct CString *)v43) < 0
        || !(unsigned int)CString::IsSet((CString *)v43)
        || (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceclass", v43[0]), v5 >= 0) )
      {
        if ( (int)UtilGetManufacturerInformation((struct CString *)v50, (struct CString *)v49, (struct CString *)v48) < 0
          || (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"sysmfg", v50[0]), v5 >= 0)
          && (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"syspro", v49[0]), v5 >= 0)
          && (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"bv", v48[0]), v5 >= 0) )
        {
          if ( (int)UtilGetMarkerFileData((struct CString *)v47) < 0
            || (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mrk", v47[0]), v5 >= 0) )
          {
            v18 = UtilRegGetDWORD(
                    HKEY_LOCAL_MACHINE,
                    (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                    (const WCHAR *)L"10433",
                    v17,
                    0LL,
                    v35);
            if ( !v18 || (v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram", v18), v5 >= 0) )
            {
              v20 = UtilRegGetDWORD(
                      HKEY_LOCAL_MACHINE,
                      (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                      (const WCHAR *)L"31",
                      v19,
                      0LL,
                      v36);
              v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"proccnt", v20);
              if ( v5 >= 0 )
              {
                v22 = UtilRegGetDWORD(
                        HKEY_LOCAL_MACHINE,
                        (const WCHAR *)L"Hardware\\Description\\System\\CentralProcessor\\0",
                        (const WCHAR *)L"~MHz",
                        v21,
                        0LL,
                        v37);
                v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"proclsp", v22);
                if ( v5 >= 0 )
                {
                  v24 = UtilRegGetDWORD(
                          HKEY_LOCAL_MACHINE,
                          (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                          (const WCHAR *)L"4573",
                          v23,
                          0LL,
                          v38);
                  v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"wscpusc", v24);
                  if ( v5 >= 0 )
                  {
                    v26 = UtilRegGetDWORD(
                            HKEY_LOCAL_MACHINE,
                            (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                            (const WCHAR *)L"4572",
                            v25,
                            0LL,
                            v39);
                    v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdsksc", v26);
                    if ( v5 >= 0 )
                    {
                      if ( UtilRegGetString(
                             HKEY_LOCAL_MACHINE,
                             L"Hardware\\Description\\System\\CentralProcessor\\0",
                             L"ProcessorNameString",
                             (const unsigned __int16 *)&pwsz,
                             (struct CString *)v44,
                             1,
                             1) < 0
                        || !(unsigned int)CString::IsSet((CString *)v44)
                        || (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"wscpudn", v44[0]),
                            v5 >= 0) )
                      {
                        v28 = UtilRegGetDWORD(
                                HKEY_LOCAL_MACHINE,
                                (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                (const WCHAR *)L"4575",
                                v27,
                                0LL,
                                v40);
                        v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdgsc", v28);
                        if ( v5 >= 0 )
                        {
                          v30 = UtilRegGetDWORD(
                                  HKEY_LOCAL_MACHINE,
                                  (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                  (const WCHAR *)L"9290",
                                  v29,
                                  0LL,
                                  v41);
                          v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"aoac", v30);
                          if ( v5 >= 0 )
                          {
                            if ( UtilRegGetString(
                                   HKEY_LOCAL_MACHINE,
                                   L"Hardware\\Description\\System\\BIOS",
                                   L"SystemSKU",
                                   (const unsigned __int16 *)&pwsz,
                                   (struct CString *)v46,
                                   1,
                                   1) < 0
                              || !(unsigned int)CString::IsSet((CString *)v46)
                              || (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"bssku", v46[0]),
                                  v5 >= 0) )
                            {
                              if ( UtilRegGetString(
                                     HKEY_LOCAL_MACHINE,
                                     L"System\\CurrentControlSet\\Control\\SystemInformation",
                                     L"ComputerHardwareId",
                                     (const unsigned __int16 *)&pwsz,
                                     (struct CString *)v45,
                                     1,
                                     1) < 0
                                || !(unsigned int)CString::IsSet((CString *)v45)
                                || (v5 = CStringMap::AddToken(
                                           (struct CTpArgumentSet *)((char *)a2 + 8),
                                           L"chid",
                                           v45[0]),
                                    v5 >= 0) )
                              {
                                v32 = UtilRegGetDWORD(
                                        HKEY_LOCAL_MACHINE,
                                        (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                        (const WCHAR *)L"12728",
                                        v31,
                                        0LL,
                                        v42);
                                v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"sdksz", v32);
                                if ( v5 >= 0 )
                                  v5 = 0;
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
  CString::UnInitialize((void **)v43, 1);
  CString::UnInitialize((void **)v44, 1);
  CString::UnInitialize((void **)v45, 1);
  CString::UnInitialize((void **)v46, 1);
  CString::UnInitialize((void **)v47, 1);
  CString::UnInitialize((void **)v48, 1);
  CString::UnInitialize((void **)v49, 1);
  CString::UnInitialize((void **)v50, 1);
  return (unsigned int)v5;
}
