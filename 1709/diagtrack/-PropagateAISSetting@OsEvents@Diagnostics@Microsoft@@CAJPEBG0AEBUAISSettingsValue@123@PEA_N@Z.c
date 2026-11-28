/*
 * XREFs of ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z @ 0x180037084
 * Callers:
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z @ 0x180037154 (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x180031830 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800326F4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::OsEvents::PropagateAISSetting(
        const unsigned __int16 *a1,
        const WCHAR *a2,
        const struct Microsoft::Diagnostics::OsEvents::AISSettingsValue *a3,
        bool *a4)
{
  unsigned int v7; // esi
  char v8; // di
  HKEY v9; // rcx
  char v10; // al
  int v11; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF
  int v16; // [rsp+54h] [rbp+Ch]

  v16 = HIDWORD(a1);
  v7 = 0;
  v15 = 0;
  v8 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT",
              a2,
              &v15) >= 0 )
  {
    v7 = v15;
    v8 = 1;
  }
  v10 = *((_BYTE *)a3 + 4);
  if ( v10 != v8 || v10 && v7 != *(_DWORD *)a3 )
  {
    if ( v10 )
    {
      v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT",
              a2,
              *(_DWORD *)a3,
              0);
      if ( v11 < 0 )
      {
        v12 = 308LL;
        goto LABEL_9;
      }
    }
    else
    {
      v11 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(
              v9,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT",
              a2);
      if ( v11 < 0 )
      {
        v12 = 300LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v12,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)(unsigned int)v11);
        return (unsigned int)v11;
      }
    }
    *a4 = 1;
  }
  return 0LL;
}
