/*
 * XREFs of ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180147C74
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x180105850 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1801466A0 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?IsEmpty@CString@@QEBAHXZ @ 0x1801468E8 (-IsEmpty@CString@@QEBAHXZ.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x1801468FC (-IsSet@CString@@QEBAHXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18014696C (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x180148758 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x180149010 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z @ 0x180149094 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x180149A34 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x180149BDC (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x18014AB08 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x18014B528 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z @ 0x18014B640 (-GetCommercialId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x18014B878 (-GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z.c)
 *     TelIsTelemetryTypeAllowed @ 0x180156E30 (TelIsTelemetryTypeAllowed.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CTpRequestMessage::PopulateControlSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  unsigned int v4; // r12d
  unsigned __int64 v5; // rdi
  int String; // ebx
  CTpRequestMessage *v7; // rcx
  unsigned int v8; // r13d
  wchar_t *v9; // rdx
  BOOL IsSet; // eax
  const wchar_t *v11; // r15
  const unsigned __int16 *v12; // r8
  int v14; // [rsp+30h] [rbp-71h]
  int v15; // [rsp+30h] [rbp-71h]
  unsigned int v16; // [rsp+48h] [rbp-59h]
  unsigned __int16 *v17[2]; // [rsp+50h] [rbp-51h] BYREF
  void *v18[2]; // [rsp+60h] [rbp-41h] BYREF
  unsigned __int16 *v19[2]; // [rsp+70h] [rbp-31h] BYREF
  unsigned __int16 *v20[2]; // [rsp+80h] [rbp-21h] BYREF
  unsigned __int16 *v21[2]; // [rsp+90h] [rbp-11h] BYREF
  unsigned __int16 *v22[2]; // [rsp+A0h] [rbp-1h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+B8h] [rbp+17h]
  unsigned int v25; // [rsp+118h] [rbp+77h] BYREF
  unsigned int DWORD; // [rsp+120h] [rbp+7Fh]

  v24 = -2LL;
  v22[0] = 0LL;
  v22[1] = 0LL;
  v18[0] = 0LL;
  v18[1] = 0LL;
  v4 = 0;
  v21[0] = 0LL;
  v21[1] = 0LL;
  v17[0] = 0LL;
  v17[1] = 0LL;
  v20[0] = 0LL;
  v20[1] = 0LL;
  v19[0] = 0LL;
  v19[1] = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v5 = (unsigned __int64)SystemTimeAsFileTime;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\SQMClient",
             L"MachineId",
             L"{BADF00DB-ADF0-0DBA-DF00-DBADF00DBADF}",
             (struct CString *)v22,
             1,
             1);
  if ( String < 0 )
    goto LABEL_43;
  DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Policies\\Microsoft\\SQMClient", L"MSFTInternal", 0, 0LL, v14);
  if ( !DWORD )
    DWORD = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"MSFTInternal", 0, 0LL, v15);
  v16 = *((_DWORD *)this + 86);
  if ( !v16 )
    v16 = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"IsTest", 0, 0LL, v15);
  v8 = UtilRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
         L"RacSampleNumber",
         0,
         0LL,
         v15);
  v25 = v8;
  if ( !v8 )
  {
    CTpUtils::CreateAndStoreSampleNumber(&v25);
    v8 = v25;
  }
  CTpRequestMessage::PopulateOemArguments(v7, a2);
  if ( UtilRegGetString(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
         L"CorporateSQMURL",
         (const unsigned __int16 *)&word_1801BC754,
         (struct CString *)v18,
         1,
         1) >= 0
    && CString::IsSet((CString *)v18) )
  {
    v4 = 1;
  }
  else if ( UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\SQMClient",
              L"CorporateSQMURL",
              (const unsigned __int16 *)&word_1801BC754,
              (struct CString *)v18,
              1,
              1) >= 0
         && CString::IsSet((CString *)v18) )
  {
    v4 = 1;
  }
  CTpUtils::GetCommercialId((struct CString *)v20);
  CTpUtils::GetXblSandboxId((struct CString *)v19);
  UtilRegGetString(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
    L"12674",
    (const unsigned __int16 *)&word_1801BC754,
    (struct CString *)v21,
    1,
    1);
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(4LL) )
  {
    v9 = L"Full";
LABEL_20:
    CString::Copy((CString *)v17, (size_t *)v9);
    goto LABEL_21;
  }
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(2LL) )
  {
    v9 = L"Enhanced";
    goto LABEL_20;
  }
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(1LL) )
  {
    v9 = (wchar_t *)L"Basic";
    goto LABEL_20;
  }
LABEL_21:
  String = CTpArgumentSet::SetArgumentUInt64(a2, L"tm", v5);
  if ( String >= 0 )
  {
    IsSet = CString::IsSet((CTpRequestMessage *)((char *)this + 328));
    v11 = v22[0];
    v12 = IsSet ? (const unsigned __int16 *)*((_QWORD *)this + 41) : v22[0];
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mid", v12);
    if ( String >= 0 )
    {
      String = CTpArgumentSet::SetArgumentUInt32(a2, L"sample", v8);
      if ( String >= 0 )
      {
        String = CTpArgumentSet::SetArgumentUInt32(a2, L"msft", DWORD);
        if ( String >= 0 )
        {
          String = CTpArgumentSet::SetArgumentUInt32(a2, L"test", v16);
          if ( String >= 0 )
          {
            String = CTpArgumentSet::SetArgumentUInt32(a2, L"scf", v4);
            if ( String >= 0 )
            {
              if ( !CString::IsSet((CString *)v21)
                || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mo", v21[0]), String >= 0) )
              {
                if ( !CString::IsSet((CString *)v20)
                  || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"commercialid", v20[0]),
                      String >= 0) )
                {
                  if ( !CString::IsSet((CString *)v19)
                    || (String = CStringMap::AddToken(
                                   (struct CTpArgumentSet *)((char *)a2 + 8),
                                   L"xboxlivesandboxid",
                                   v19[0]),
                        String >= 0) )
                  {
                    if ( !CString::IsSet((CString *)v17)
                      || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"telemetry", v17[0]),
                          String >= 0) )
                    {
                      if ( !CString::IsSet((CTpRequestMessage *)((char *)this + 328))
                        || !(unsigned int)CString::IsEmpty((CString *)v22)
                        && !_o__wcsicmp(*((const wchar_t **)this + 41), v11)
                        || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceid", v11),
                            String >= 0) )
                      {
                        String = 0;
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
LABEL_43:
  CString::UnInitialize((void **)v19, 1);
  CString::UnInitialize((void **)v20, 1);
  CString::UnInitialize((void **)v17, 1);
  CString::UnInitialize((void **)v21, 1);
  CString::UnInitialize(v18, 1);
  CString::UnInitialize((void **)v22, 1);
  return (unsigned int)String;
}
