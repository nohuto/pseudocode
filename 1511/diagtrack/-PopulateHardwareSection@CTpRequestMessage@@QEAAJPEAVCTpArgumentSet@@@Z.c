/*
 * XREFs of ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18002ACC4
 * Callers:
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180030040 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 * Callees:
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x180027E8C (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180028048 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18002AA28 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x18002ABCC (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x18002B1AC (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x18002BD98 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x18002BFE8 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x18002C3E0 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x18002C4C0 (-IsSet@CString@@QEBAHXZ.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CTpRequestMessage::PopulateHardwareSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  unsigned int v3; // r9d
  unsigned int DWORD; // eax
  int v5; // ebx
  WORD wProcessorArchitecture; // r8
  int v7; // edx
  int v8; // r8d
  unsigned int v9; // r9d
  unsigned int v10; // eax
  unsigned int v11; // r9d
  unsigned int v12; // eax
  unsigned int v13; // r9d
  unsigned int v14; // eax
  unsigned int v15; // r9d
  unsigned int v16; // eax
  unsigned int v17; // r9d
  unsigned int v18; // eax
  unsigned int v19; // r9d
  unsigned int v20; // eax
  unsigned int v21; // r9d
  unsigned int v22; // eax
  unsigned int v23; // r9d
  unsigned int v24; // eax
  int *v36; // [rsp+28h] [rbp-E0h]
  int *v37; // [rsp+28h] [rbp-E0h]
  int *v38; // [rsp+28h] [rbp-E0h]
  int *v39; // [rsp+28h] [rbp-E0h]
  int *v40; // [rsp+28h] [rbp-E0h]
  int *v41; // [rsp+28h] [rbp-E0h]
  int *v42; // [rsp+28h] [rbp-E0h]
  int *v43; // [rsp+28h] [rbp-E0h]
  int *v44; // [rsp+28h] [rbp-E0h]
  int v45; // [rsp+30h] [rbp-D8h]
  int v46; // [rsp+30h] [rbp-D8h]
  int v47; // [rsp+30h] [rbp-D8h]
  int v48; // [rsp+30h] [rbp-D8h]
  int v49; // [rsp+30h] [rbp-D8h]
  int v50; // [rsp+30h] [rbp-D8h]
  int v51; // [rsp+30h] [rbp-D8h]
  int v52; // [rsp+30h] [rbp-D8h]
  int v53; // [rsp+30h] [rbp-D8h]
  unsigned __int16 *v54[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v55[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v56[2]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v57[4]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 *v58[2]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 *v59[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 *v60[2]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 *v61[3]; // [rsp+C8h] [rbp-40h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+E0h] [rbp-28h] BYREF

  v61[2] = (unsigned __int16 *)-2LL;
  v61[0] = 0LL;
  v61[1] = 0LL;
  v59[0] = 0LL;
  v59[1] = 0LL;
  v58[0] = 0LL;
  v58[1] = 0LL;
  v60[0] = 0LL;
  v60[1] = 0LL;
  v56[0] = 0LL;
  v56[1] = 0LL;
  v57[0] = 0LL;
  v57[1] = 0LL;
  SystemInfo.dwOemId = 0;
  memset_0(&SystemInfo.dwPageSize, 0, 0x2CuLL);
  v55[0] = 0LL;
  v55[1] = 0LL;
  v54[0] = 0LL;
  v54[1] = 0LL;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
            L"8073",
            v3,
            v36,
            v45);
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
      if ( (int)UtilGetDeviceClass((struct CString *)v54, v7, v8) < 0
        || !(unsigned int)CString::IsSet((CString *)v54)
        || (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceclass", v54[0]), v5 >= 0) )
      {
        if ( (int)UtilGetManufacturerInformation((struct CString *)v61, (struct CString *)v59, (struct CString *)v58) < 0
          || (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"sysmfg", v61[0]), v5 >= 0)
          && (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"syspro", v59[0]), v5 >= 0)
          && (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"bv", v58[0]), v5 >= 0) )
        {
          if ( (int)UtilGetMarkerFileData((struct CString *)v60) < 0
            || (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mrk", v60[0]), v5 >= 0) )
          {
            v10 = UtilRegGetDWORD(
                    HKEY_LOCAL_MACHINE,
                    L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                    L"10433",
                    v9,
                    v37,
                    v46);
            if ( !v10 || (v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram", v10), v5 >= 0) )
            {
              v12 = UtilRegGetDWORD(
                      HKEY_LOCAL_MACHINE,
                      L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                      L"31",
                      v11,
                      v38,
                      v47);
              v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"proccnt", v12);
              if ( v5 >= 0 )
              {
                v14 = UtilRegGetDWORD(
                        HKEY_LOCAL_MACHINE,
                        L"Hardware\\Description\\System\\CentralProcessor\\0",
                        L"~MHz",
                        v13,
                        v39,
                        v48);
                v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"proclsp", v14);
                if ( v5 >= 0 )
                {
                  v16 = UtilRegGetDWORD(
                          HKEY_LOCAL_MACHINE,
                          L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                          L"4573",
                          v15,
                          v40,
                          v49);
                  v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"wscpusc", v16);
                  if ( v5 >= 0 )
                  {
                    v18 = UtilRegGetDWORD(
                            HKEY_LOCAL_MACHINE,
                            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                            L"4572",
                            v17,
                            v41,
                            v50);
                    v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdsksc", v18);
                    if ( v5 >= 0 )
                    {
                      if ( UtilRegGetString(
                             HKEY_LOCAL_MACHINE,
                             L"Hardware\\Description\\System\\CentralProcessor\\0",
                             L"ProcessorNameString",
                             word_180111618,
                             (struct CString *)v55,
                             1,
                             1) < 0
                        || !(unsigned int)CString::IsSet((CString *)v55)
                        || (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"wscpudn", v55[0]),
                            v5 >= 0) )
                      {
                        v20 = UtilRegGetDWORD(
                                HKEY_LOCAL_MACHINE,
                                L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                L"4575",
                                v19,
                                v42,
                                v51);
                        v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdgsc", v20);
                        if ( v5 >= 0 )
                        {
                          v22 = UtilRegGetDWORD(
                                  HKEY_LOCAL_MACHINE,
                                  L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                  L"9290",
                                  v21,
                                  v43,
                                  v52);
                          v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"aoac", v22);
                          if ( v5 >= 0 )
                          {
                            if ( UtilRegGetString(
                                   HKEY_LOCAL_MACHINE,
                                   L"Hardware\\Description\\System\\BIOS",
                                   L"SystemSKU",
                                   word_180111618,
                                   (struct CString *)v56,
                                   1,
                                   1) < 0
                              || !(unsigned int)CString::IsSet((CString *)v56)
                              || (v5 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"bssku", v56[0]),
                                  v5 >= 0) )
                            {
                              if ( UtilRegGetString(
                                     HKEY_LOCAL_MACHINE,
                                     L"System\\CurrentControlSet\\Control\\SystemInformation",
                                     L"ComputerHardwareId",
                                     word_180111618,
                                     (struct CString *)v57,
                                     1,
                                     1) < 0
                                || !(unsigned int)CString::IsSet((CString *)v57)
                                || (v5 = CStringMap::AddToken(
                                           (struct CTpArgumentSet *)((char *)a2 + 8),
                                           L"chid",
                                           v57[0]),
                                    v5 >= 0) )
                              {
                                v24 = UtilRegGetDWORD(
                                        HKEY_LOCAL_MACHINE,
                                        L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                        L"12728",
                                        v23,
                                        v44,
                                        v53);
                                v5 = CTpArgumentSet::SetArgumentUInt32(a2, L"sdksz", v24);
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
  CString::UnInitialize((void **)v54, 1);
  CString::UnInitialize((void **)v55, 1);
  CString::UnInitialize((void **)v57, 1);
  CString::UnInitialize((void **)v56, 1);
  CString::UnInitialize((void **)v60, 1);
  CString::UnInitialize((void **)v58, 1);
  CString::UnInitialize((void **)v59, 1);
  CString::UnInitialize((void **)v61, 1);
  return (unsigned int)v5;
}
