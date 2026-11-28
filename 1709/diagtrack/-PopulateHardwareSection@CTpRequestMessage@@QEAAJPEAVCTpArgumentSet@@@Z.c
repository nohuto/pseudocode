/*
 * XREFs of ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180148174
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x180105850 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x1801468FC (-IsSet@CString@@QEBAHXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18014696C (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x180149010 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x180149438 (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180149708 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x180149A34 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x180149BDC (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x18014A06C (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x18014AB08 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     CheckIptCapability @ 0x18014BA48 (CheckIptCapability.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CTpRequestMessage::PopulateHardwareSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  unsigned int DWORD; // eax
  int v4; // ebx
  WORD wProcessorArchitecture; // r8
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  char v24; // al
  int v26; // [rsp+30h] [rbp-D8h]
  int v27; // [rsp+30h] [rbp-D8h]
  int v28; // [rsp+30h] [rbp-D8h]
  int v29; // [rsp+30h] [rbp-D8h]
  int v30; // [rsp+30h] [rbp-D8h]
  int v31; // [rsp+30h] [rbp-D8h]
  int v32; // [rsp+30h] [rbp-D8h]
  int v33; // [rsp+30h] [rbp-D8h]
  int v34; // [rsp+30h] [rbp-D8h]
  unsigned __int16 *v35[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v36[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 *v37[2]; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v38[4]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 *v39[2]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 *v40[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 *v41[2]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int16 *v42[3]; // [rsp+C8h] [rbp-40h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+E0h] [rbp-28h] BYREF

  v42[2] = (unsigned __int16 *)-2LL;
  v42[0] = 0LL;
  v42[1] = 0LL;
  v41[0] = 0LL;
  v41[1] = 0LL;
  v40[0] = 0LL;
  v40[1] = 0LL;
  v39[0] = 0LL;
  v39[1] = 0LL;
  v38[0] = 0LL;
  v38[1] = 0LL;
  v37[0] = 0LL;
  v37[1] = 0LL;
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  v36[0] = 0LL;
  v36[1] = 0LL;
  v35[0] = 0LL;
  v35[1] = 0LL;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
            L"8073",
            0,
            0LL,
            v26);
  v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"form", DWORD);
  if ( v4 >= 0 )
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
    v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"arch", wProcessorArchitecture);
    if ( v4 >= 0 )
    {
      if ( (int)UtilGetDeviceClass((struct CString *)v35) < 0
        || !CString::IsSet((CString *)v35)
        || (v4 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceclass", v35[0]), v4 >= 0) )
      {
        if ( (int)UtilGetManufacturerInformation((struct CString *)v42, (struct CString *)v41, (struct CString *)v40) < 0
          || (v4 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"sysmfg", v42[0]), v4 >= 0)
          && (v4 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"syspro", v41[0]), v4 >= 0)
          && (v4 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"bv", v40[0]), v4 >= 0) )
        {
          if ( (int)UtilGetMarkerFileData((struct CString *)v39) < 0
            || (v4 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mrk", v39[0]), v4 >= 0) )
          {
            v16 = UtilRegGetDWORD(
                    HKEY_LOCAL_MACHINE,
                    L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                    L"10433",
                    0,
                    0LL,
                    v27);
            if ( !v16 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram", v16), v4 >= 0) )
            {
              v17 = UtilRegGetDWORD(
                      HKEY_LOCAL_MACHINE,
                      L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                      L"31",
                      0,
                      0LL,
                      v28);
              v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"proccnt", v17);
              if ( v4 >= 0 )
              {
                v18 = UtilRegGetDWORD(
                        HKEY_LOCAL_MACHINE,
                        L"Hardware\\Description\\System\\CentralProcessor\\0",
                        L"~MHz",
                        0,
                        0LL,
                        v29);
                v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"proclsp", v18);
                if ( v4 >= 0 )
                {
                  v19 = UtilRegGetDWORD(
                          HKEY_LOCAL_MACHINE,
                          L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                          L"4573",
                          0,
                          0LL,
                          v30);
                  v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wscpusc", v19);
                  if ( v4 >= 0 )
                  {
                    v20 = UtilRegGetDWORD(
                            HKEY_LOCAL_MACHINE,
                            L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                            L"4572",
                            0,
                            0LL,
                            v31);
                    v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdsksc", v20);
                    if ( v4 >= 0 )
                    {
                      if ( UtilRegGetString(
                             HKEY_LOCAL_MACHINE,
                             L"Hardware\\Description\\System\\CentralProcessor\\0",
                             L"ProcessorNameString",
                             (const unsigned __int16 *)&word_1801BC754,
                             (struct CString *)v36,
                             1,
                             1) < 0
                        || !CString::IsSet((CString *)v36)
                        || (v4 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"wscpudn", v36[0]),
                            v4 >= 0) )
                      {
                        v21 = UtilRegGetDWORD(
                                HKEY_LOCAL_MACHINE,
                                L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                L"4575",
                                0,
                                0LL,
                                v32);
                        v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"wsdgsc", v21);
                        if ( v4 >= 0 )
                        {
                          v22 = UtilRegGetDWORD(
                                  HKEY_LOCAL_MACHINE,
                                  L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                  L"9290",
                                  0,
                                  0LL,
                                  v33);
                          v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"aoac", v22);
                          if ( v4 >= 0 )
                          {
                            if ( UtilRegGetString(
                                   HKEY_LOCAL_MACHINE,
                                   L"Hardware\\Description\\System\\BIOS",
                                   L"SystemSKU",
                                   (const unsigned __int16 *)&word_1801BC754,
                                   (struct CString *)v38,
                                   1,
                                   1) < 0
                              || !CString::IsSet((CString *)v38)
                              || (v4 = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"bssku", v38[0]),
                                  v4 >= 0) )
                            {
                              if ( UtilRegGetString(
                                     HKEY_LOCAL_MACHINE,
                                     L"System\\CurrentControlSet\\Control\\SystemInformation",
                                     L"ComputerHardwareId",
                                     (const unsigned __int16 *)&word_1801BC754,
                                     (struct CString *)v37,
                                     1,
                                     1) < 0
                                || !CString::IsSet((CString *)v37)
                                || (v4 = CStringMap::AddToken(
                                           (struct CTpArgumentSet *)((char *)a2 + 8),
                                           L"chid",
                                           v37[0]),
                                    v4 >= 0) )
                              {
                                v23 = UtilRegGetDWORD(
                                        HKEY_LOCAL_MACHINE,
                                        L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                        L"12728",
                                        0,
                                        0LL,
                                        v34);
                                v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"sdksz", v23);
                                if ( v4 >= 0 )
                                {
                                  v24 = CheckIptCapability();
                                  v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"iptcapable", v24 != 0);
                                  if ( v4 >= 0 )
                                    v4 = 0;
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
  CString::UnInitialize((void **)v35, 1);
  CString::UnInitialize((void **)v36, 1);
  CString::UnInitialize((void **)v37, 1);
  CString::UnInitialize((void **)v38, 1);
  CString::UnInitialize((void **)v39, 1);
  CString::UnInitialize((void **)v40, 1);
  CString::UnInitialize((void **)v41, 1);
  CString::UnInitialize((void **)v42, 1);
  return (unsigned int)v4;
}
