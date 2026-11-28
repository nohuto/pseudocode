/*
 * XREFs of RunInstallUninstallStubs @ 0x18006F0B0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z @ 0x18006F190 (-LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z.c)
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x18008EB08 (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 */

void __fastcall RunInstallUninstallStubs(unsigned __int16 *a1)
{
  char v2; // di
  char v3; // bl

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ActiveSetup_Start);
  v2 = LogonOptimizationPermitted(16LL);
  v3 = LogonOptimizationPermitted(32LL);
  RunInstallUninstallStubsWorker(a1, L"Software\\Wow6432Node\\Microsoft\\Active Setup\\Installed Components", v2, v3);
  RunInstallUninstallStubsWorker(a1, L"Software\\Microsoft\\Active Setup\\Installed Components", v2, v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ActiveSetup_Stop);
}
