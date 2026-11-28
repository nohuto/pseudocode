/*
 * XREFs of ?PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z @ 0x18004C31C
 * Callers:
 *     ?PropagateAISSettings@COsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z @ 0x18004C27C (-PropagateAISSettings@COsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z @ 0x18001CF80 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x18001DDB0 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?DeleteRegistryValue@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x18008064C (-DeleteRegistryValue@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z.c)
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
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v16; // [rsp+40h] [rbp+8h] BYREF
  int v17; // [rsp+44h] [rbp+Ch]

  v17 = HIDWORD(a1);
  v7 = 0;
  v16 = 0;
  v8 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT",
              a2,
              &v16) >= 0 )
  {
    v7 = v16;
    v8 = 1;
  }
  v10 = *((_BYTE *)a3 + 4);
  if ( v10 == v8 && (!v10 || v7 == *(_DWORD *)a3) )
    return 0LL;
  if ( v10 )
  {
    v12 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
            v9,
            (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT",
            a2,
            *(_DWORD *)a3);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 233LL;
      goto LABEL_11;
    }
    goto LABEL_13;
  }
  v12 = Microsoft::Diagnostics::Utils::DeleteRegistryValue(
          v9,
          L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT",
          (const unsigned __int16 *const)a2);
  v13 = v12;
  if ( v12 >= 0 )
  {
LABEL_13:
    *a4 = 1;
    return 0LL;
  }
  v14 = 225LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\osevents.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
