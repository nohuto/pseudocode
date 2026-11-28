/*
 * XREFs of ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180105908
 * Callers:
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800EDCC0 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800117A8 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x1800118AC (-IsSet@CString@@QEBAHXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800118C0 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x180011EC4 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1801062F4 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x180107358 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z @ 0x1801073E0 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x180108060 (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x180108AA4 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x180108D4C (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 *     TelIsTelemetryTypeAllowed @ 0x18010BB58 (TelIsTelemetryTypeAllowed.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTpRequestMessage::PopulateControlSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  unsigned int v4; // r12d
  unsigned __int64 v5; // rdi
  int String; // ebx
  __int64 v7; // r9
  __int64 v8; // r9
  CTpRequestMessage *v9; // rcx
  unsigned int v10; // r13d
  const unsigned __int16 *v11; // rdx
  int IsSet; // eax
  unsigned __int16 *v13; // rdi
  const unsigned __int16 *v14; // r8
  DWORD v16; // [rsp+30h] [rbp-51h]
  DWORD v17; // [rsp+30h] [rbp-51h]
  unsigned int v18; // [rsp+48h] [rbp-39h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-31h] BYREF
  __int64 v20; // [rsp+58h] [rbp-29h]
  unsigned __int16 *v21[2]; // [rsp+60h] [rbp-21h] BYREF
  void *v22[2]; // [rsp+70h] [rbp-11h] BYREF
  unsigned __int16 *v23[2]; // [rsp+80h] [rbp-1h] BYREF
  unsigned __int16 *v24; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+98h] [rbp+17h]
  unsigned int v26; // [rsp+F8h] [rbp+77h] BYREF
  unsigned int DWORD; // [rsp+100h] [rbp+7Fh]

  v20 = -2LL;
  v24 = 0LL;
  v25 = 0LL;
  v22[0] = 0LL;
  v22[1] = 0LL;
  v4 = 0;
  v23[0] = 0LL;
  v23[1] = 0LL;
  v21[0] = 0LL;
  v21[1] = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v5 = (unsigned __int64)SystemTimeAsFileTime;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\SQMClient",
             L"MachineId",
             L"{BADF00DB-ADF0-0DBA-DF00-DBADF00DBADF}",
             (struct CString *)&v24,
             1,
             1);
  if ( String < 0 )
    goto LABEL_40;
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
            (const WCHAR *)L"MSFTInternal",
            v7,
            0LL,
            v16);
  if ( !DWORD )
    DWORD = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\SQMClient",
              (const WCHAR *)L"MSFTInternal",
              v8,
              0LL,
              v17);
  v18 = *((_DWORD *)this + 20);
  if ( !v18 )
    v18 = UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", (const WCHAR *)L"IsTest", v8, 0LL, v17);
  v10 = UtilRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
          L"RacSampleNumber",
          v8,
          0LL,
          v17);
  v26 = v10;
  if ( !v10 )
  {
    CTpUtils::CreateAndStoreSampleNumber(&v26);
    v10 = v26;
  }
  CTpRequestMessage::PopulateOemArguments(v9, a2);
  if ( UtilRegGetString(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
         L"CorporateSQMURL",
         (const unsigned __int16 *)&pwsz,
         (struct CString *)v22,
         1,
         1) >= 0
    && (unsigned int)CString::IsSet((CString *)v22) )
  {
    v4 = 1;
  }
  else if ( UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\SQMClient",
              L"CorporateSQMURL",
              (const unsigned __int16 *)&pwsz,
              (struct CString *)v22,
              1,
              1) >= 0
         && (unsigned int)CString::IsSet((CString *)v22) )
  {
    v4 = 1;
  }
  UtilRegGetString(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
    L"12674",
    (const unsigned __int16 *)&pwsz,
    (struct CString *)v23,
    1,
    1);
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(4LL) )
  {
    v11 = L"Full";
LABEL_20:
    CString::Copy((CString *)v21, v11);
    goto LABEL_21;
  }
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(2LL) )
  {
    v11 = L"Enhanced";
    goto LABEL_20;
  }
  if ( !(unsigned int)TelIsTelemetryTypeAllowed(1LL) )
  {
    v11 = L"Basic";
    goto LABEL_20;
  }
LABEL_21:
  String = CTpArgumentSet::SetArgumentUInt64(a2, L"tm", v5);
  if ( String >= 0 )
  {
    IsSet = CString::IsSet((CTpRequestMessage *)((char *)this + 64));
    v13 = v24;
    v14 = IsSet ? (const unsigned __int16 *)*((_QWORD *)this + 8) : v24;
    String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mid", v14);
    if ( String >= 0 )
    {
      String = CTpArgumentSet::SetArgumentUInt32(a2, L"sample", v10);
      if ( String >= 0 )
      {
        String = CTpArgumentSet::SetArgumentUInt32(a2, L"msft", DWORD);
        if ( String >= 0 )
        {
          String = CTpArgumentSet::SetArgumentUInt32(a2, L"test", v18);
          if ( String >= 0 )
          {
            String = CTpArgumentSet::SetArgumentUInt32(a2, L"scf", v4);
            if ( String >= 0 )
            {
              if ( !(unsigned int)CString::IsSet((CString *)v23)
                || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mo", v23[0]), String >= 0) )
              {
                if ( !(unsigned int)CString::IsSet((CString *)v21)
                  || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"telemetry", v21[0]),
                      String >= 0) )
                {
                  if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 64))
                    || v13 && HIDWORD(v25) && !(unsigned int)_o__wcsicmp(*((_QWORD *)this + 8))
                    || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceid", v13),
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
LABEL_40:
  CString::UnInitialize((void **)v21, 1);
  CString::UnInitialize((void **)v23, 1);
  CString::UnInitialize(v22, 1);
  CString::UnInitialize((void **)&v24, 1);
  return (unsigned int)String;
}
