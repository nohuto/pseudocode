/*
 * XREFs of GetSettingsEnvironmentInstance @ 0x1800191D0
 * Callers:
 *     ??$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Details@WRL@Microsoft@@YAJPEAPEAVCPCSettingsEnum@@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Z @ 0x180231624 (--$MakeAndInitialize@VCPCSettingsEnum@@V1@AEAW4SCOPE_ITEM_FLAGS@@AEA_NAEAW4Type@PCSetting@@@Deta.c)
 *     ?_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ @ 0x180234A54 (-_IsPCSettingsEnabled@CPCSettingsFolder@@AEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACEAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetSettingsEnvironmentInstance(_QWORD *a1)
{
  HMODULE Library; // rax
  const char *v3; // r9
  HMODULE v4; // rbx
  FARPROC ProcAddress; // rax
  int v6; // eax
  unsigned int LastError; // edi
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = 0LL;
  Library = LoadLibraryExW(L"SettingsEnvironment.Desktop.dll", 0LL, 0x800u);
  v4 = Library;
  if ( !Library )
  {
    v9 = 1550LL;
LABEL_10:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v9,
                  (unsigned int)"shell\\shell32\\pcsettingsfolder.cpp",
                  v3);
    goto LABEL_5;
  }
  ProcAddress = GetProcAddress(Library, "GetDesktopSettingsEnvironment");
  if ( !ProcAddress )
  {
    v9 = 1553LL;
    goto LABEL_10;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD *))ProcAddress)(a1);
  LastError = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x613,
      (unsigned int)"shell\\shell32\\pcsettingsfolder.cpp",
      (const char *)(unsigned int)v6,
      v10);
  }
  else
  {
    v4 = 0LL;
    LastError = 0;
  }
LABEL_5:
  if ( v4 )
    FreeLibrary(v4);
  return LastError;
}
