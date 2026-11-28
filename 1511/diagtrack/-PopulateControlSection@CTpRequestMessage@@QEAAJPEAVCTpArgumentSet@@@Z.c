/*
 * XREFs of ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180103418
 * Callers:
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180030040 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 * Callees:
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z @ 0x18002A2B4 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18002AA28 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x18002B1AC (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x18002BD98 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x18002BFE8 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x18002C3E0 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x18002C4C0 (-IsSet@CString@@QEBAHXZ.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1801037B0 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x180103C34 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTpRequestMessage::PopulateControlSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  int String; // ebx
  __int64 v5; // r9
  __int64 v6; // r9
  CTpRequestMessage *v7; // rcx
  BOOL IsSet; // eax
  unsigned int *v9; // r9
  wchar_t *v10; // rdi
  const unsigned __int16 *v11; // r8
  unsigned int *v12; // r9
  unsigned int *v13; // r9
  int *v15; // [rsp+28h] [rbp-49h]
  int *v16; // [rsp+28h] [rbp-49h]
  DWORD v17; // [rsp+30h] [rbp-41h]
  DWORD v18; // [rsp+30h] [rbp-41h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-21h] BYREF
  __int64 v20; // [rsp+58h] [rbp-19h]
  void *v21[2]; // [rsp+60h] [rbp-11h] BYREF
  unsigned __int16 *v22[2]; // [rsp+70h] [rbp-1h] BYREF
  wchar_t *String2; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+88h] [rbp+17h]
  unsigned int v25; // [rsp+E8h] [rbp+77h] BYREF
  unsigned int DWORD; // [rsp+F0h] [rbp+7Fh]

  v20 = -2LL;
  String2 = 0LL;
  v24 = 0LL;
  v21[0] = 0LL;
  v21[1] = 0LL;
  v22[0] = 0LL;
  v22[1] = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\SQMClient",
             (const WCHAR *)L"MachineId",
             (const WCHAR *)L"{BADF00DB-ADF0-0DBA-DF00-DBADF00DBADF}",
             (struct CString *)&String2,
             1,
             1);
  if ( String >= 0 )
  {
    DWORD = UtilRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
              (const WCHAR *)L"MSFTInternal",
              v5,
              v15,
              v17);
    if ( !DWORD )
      DWORD = UtilRegGetDWORD(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\SQMClient",
                (const WCHAR *)L"MSFTInternal",
                v6,
                v16,
                v18);
    if ( !*((_DWORD *)this + 20) )
      UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", (const WCHAR *)L"IsTest", v6, v16, v18);
    v25 = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
            L"RacSampleNumber",
            v6,
            v16,
            v18);
    if ( !v25 )
      CTpUtils::CreateAndStoreSampleNumber(&v25);
    CTpRequestMessage::PopulateOemArguments(v7, a2);
    if ( ((int)UtilRegGetString(
                 HKEY_LOCAL_MACHINE,
                 (const WCHAR *)L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
                 (const WCHAR *)L"CorporateSQMURL",
                 (const WCHAR *)&word_180111618,
                 (struct CString *)v21,
                 1,
                 1) < 0
       || !CString::IsSet((CString *)v21))
      && (int)UtilRegGetString(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\SQMClient",
                (const WCHAR *)L"CorporateSQMURL",
                (const WCHAR *)&word_180111618,
                (struct CString *)v21,
                1,
                1) >= 0 )
    {
      CString::IsSet((CString *)v21);
    }
    UtilRegGetString(
      HKEY_LOCAL_MACHINE,
      (const WCHAR *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
      (const WCHAR *)L"12674",
      (const WCHAR *)&word_180111618,
      (struct CString *)v22,
      1,
      1);
    String = CTpArgumentSet::SetArgumentUInt64(a2, L"tm");
    if ( String >= 0 )
    {
      IsSet = CString::IsSet((CTpRequestMessage *)((char *)this + 64));
      v10 = String2;
      v11 = IsSet ? (const unsigned __int16 *)*((_QWORD *)this + 8) : String2;
      String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mid", v11, v9);
      if ( String >= 0 )
      {
        String = CTpArgumentSet::SetArgumentUInt32(a2, L"sample");
        if ( String >= 0 )
        {
          String = CTpArgumentSet::SetArgumentUInt32(a2, L"msft");
          if ( String >= 0 )
          {
            String = CTpArgumentSet::SetArgumentUInt32(a2, L"test");
            if ( String >= 0 )
            {
              String = CTpArgumentSet::SetArgumentUInt32(a2, L"scf");
              if ( String >= 0 )
              {
                if ( !CString::IsSet((CString *)v22)
                  || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"mo", v22[0], v12),
                      String >= 0) )
                {
                  if ( !CString::IsSet((CTpRequestMessage *)((char *)this + 64))
                    || v10 && HIDWORD(v24) && !_wcsicmp(*((const wchar_t **)this + 8), v10)
                    || (String = CStringMap::AddToken((struct CTpArgumentSet *)((char *)a2 + 8), L"deviceid", v10, v13),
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
  CString::UnInitialize((void **)v22, 1);
  CString::UnInitialize(v21, 1);
  CString::UnInitialize((void **)&String2, 1);
  return (unsigned int)String;
}
