/*
 * XREFs of ?PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z @ 0x18000B1EC
 * Callers:
 *     ?PropagateAISSettings@COsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z @ 0x18000B14C (-PropagateAISSettings@COsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z.c)
 * Callees:
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180017888 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ?DeleteRegistryValue@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x1800BA264 (-DeleteRegistryValue@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::COsEvents::PropagateAISSetting(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct Microsoft::Diagnostics::COsEvents::AISSettingsValue *a3,
        bool *a4)
{
  unsigned int v5; // esi
  char v8; // di
  HKEY v9; // rcx
  char v10; // al
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v17; // [rsp+40h] [rbp+8h] BYREF
  int v18; // [rsp+44h] [rbp+Ch]

  v18 = HIDWORD(a1);
  v5 = 0;
  v17 = 0;
  v8 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
              L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT",
              a2,
              &v17) >= 0 )
  {
    v5 = v17;
    v8 = 1;
  }
  v10 = *((_BYTE *)a3 + 4);
  if ( v10 == v8 && (!v10 || v5 == *(_DWORD *)a3) )
    return 0LL;
  if ( v10 )
  {
    v12 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
            L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT",
            a2,
            *(_DWORD *)a3);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = 219LL;
      goto LABEL_11;
    }
    goto LABEL_13;
  }
  v12 = Microsoft::Diagnostics::Utils::DeleteRegistryValue(
          v9,
          L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT",
          a2);
  v13 = v12;
  if ( v12 >= 0 )
  {
LABEL_13:
    *a4 = 1;
    return 0LL;
  }
  v14 = 212LL;
LABEL_11:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v14,
    (unsigned int)"base\\diagnosis\\diagtrack\\engine\\osevents.cpp",
    (const char *)(unsigned int)v12,
    v15);
  return v13;
}
