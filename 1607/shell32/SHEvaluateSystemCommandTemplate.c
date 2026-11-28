/*
 * XREFs of SHEvaluateSystemCommandTemplate @ 0x1801075D0
 * Callers:
 *     ShellExecCmdLineWithSite @ 0x180139538 (ShellExecCmdLineWithSite.c)
 *     ShellExec_RunDLLW @ 0x18027DC00 (ShellExec_RunDLLW.c)
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x18037E118 (-_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x18041BF9C (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x180452080 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x1804B67B4 (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x180552E84 (-_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1801075F4 (SHEvaluateSystemCommandTemplateWithOptions.c)
 */

HRESULT __stdcall SHEvaluateSystemCommandTemplate(
        PCWSTR pszCmdTemplate,
        PWSTR *ppszApplication,
        PWSTR *ppszCommandLine,
        PWSTR *ppszParameters)
{
  return SHEvaluateSystemCommandTemplateWithOptions((unsigned __int16 *)pszCmdTemplate, ppszParameters);
}
