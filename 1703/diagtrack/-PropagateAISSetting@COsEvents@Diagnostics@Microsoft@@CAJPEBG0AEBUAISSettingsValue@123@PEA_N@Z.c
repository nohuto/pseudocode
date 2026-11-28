/*
 * XREFs of ?PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z @ 0x18006C2C8
 * Callers:
 *     ?PropagateAISSettings@COsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z @ 0x18006C218 (-PropagateAISSettings@COsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800347A8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x1800CEE84 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::COsEvents::PropagateAISSetting(
        const unsigned __int16 *a1,
        const WCHAR *a2,
        const struct Microsoft::Diagnostics::COsEvents::AISSettingsValue *a3,
        bool *a4)
{
  unsigned int v7; // esi
  char v8; // di
  HKEY v9; // rcx
  char v10; // al
  int v12; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF
  int v16; // [rsp+54h] [rbp+Ch]

  v16 = HIDWORD(a1);
  v7 = 0;
  v15 = 0;
  v8 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT",
              a2,
              &v15) >= 0 )
  {
    v7 = v15;
    v8 = 1;
  }
  v10 = *((_BYTE *)a3 + 4);
  if ( v10 == v8 && (!v10 || v7 == *(_DWORD *)a3) )
    return 0LL;
  if ( v10 )
  {
    v12 = Microsoft::Diagnostics::Utils::Registry::SetDword(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT",
            a2,
            *(_DWORD *)a3,
            0);
    if ( v12 < 0 )
    {
      v13 = 290LL;
      goto LABEL_11;
    }
    goto LABEL_13;
  }
  v12 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(
          v9,
          L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT",
          (const unsigned __int16 *const)a2);
  if ( v12 >= 0 )
  {
LABEL_13:
    *a4 = 1;
    return 0LL;
  }
  v13 = 282LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v13,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
    (const char *)(unsigned int)v12);
  return (unsigned int)v12;
}
