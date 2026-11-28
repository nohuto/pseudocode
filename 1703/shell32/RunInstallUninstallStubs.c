/*
 * XREFs of RunInstallUninstallStubs @ 0x1800D1170
 * Callers:
 *     <none>
 * Callees:
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x1800D12B8 (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 *     ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z @ 0x1800D1C88 (-LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 */

void __fastcall RunInstallUninstallStubs(unsigned __int16 *a1)
{
  char v2; // di
  char v3; // bl
  __int64 v4; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
    TemplateEventDescriptor(a1, &Shell32_ActiveSetup_Start);
  v2 = LogonOptimizationPermitted(16LL);
  v3 = LogonOptimizationPermitted(32LL);
  RunInstallUninstallStubsWorker(a1, L"Software\\Wow6432Node\\Microsoft\\Active Setup\\Installed Components", v2, v3);
  RunInstallUninstallStubsWorker(a1, L"Software\\Microsoft\\Active Setup\\Installed Components", v2, v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
    TemplateEventDescriptor(v4, &Shell32_ActiveSetup_Stop);
}
