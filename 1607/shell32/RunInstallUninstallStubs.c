/*
 * XREFs of RunInstallUninstallStubs @ 0x18003EE00
 * Callers:
 *     <none>
 * Callees:
 *     ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z @ 0x18003EEA0 (-LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x18009D408 (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 */

void __fastcall RunInstallUninstallStubs(unsigned __int16 *a1)
{
  char v2; // di
  char v3; // bl
  __int64 v4; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    TemplateEventDescriptor(a1, &Shell32_ActiveSetup_Start);
  v2 = LogonOptimizationPermitted(16LL);
  v3 = LogonOptimizationPermitted(32LL);
  RunInstallUninstallStubsWorker(a1, L"Software\\Wow6432Node\\Microsoft\\Active Setup\\Installed Components", v2, v3);
  RunInstallUninstallStubsWorker(a1, L"Software\\Microsoft\\Active Setup\\Installed Components", v2, v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    TemplateEventDescriptor(v4, &Shell32_ActiveSetup_Stop);
}
