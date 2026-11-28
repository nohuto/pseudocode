/*
 * XREFs of ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1802B8670
 * Callers:
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802B90B8 (-_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802B92B0 (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_63e8ebfa0a225d174f0540ad4b78040b___::DoInvoke @ 0x1803AC6A0 (CSafeElementProxy--InvokeHelper__lambda_63e8ebfa0a225d174f0540ad4b78040b___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_4acf1278cb32f082e0ade3dbb282dfcf___::DoInvoke @ 0x1803B0220 (CSafeElementProxy--InvokeHelper__lambda_4acf1278cb32f082e0ade3dbb282dfcf___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_0a2a4109f6405980e7c6df91f12147e1___::DoInvoke @ 0x1803D9020 (CSafeElementProxy--InvokeHelper__lambda_0a2a4109f6405980e7c6df91f12147e1___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_553d1f4d90a97503dcbe0a11d4afb7d3___::DoInvoke @ 0x1803D9130 (CSafeElementProxy--InvokeHelper__lambda_553d1f4d90a97503dcbe0a11d4afb7d3___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___::DoInvoke @ 0x1804B14A0 (CSafeElementProxy--InvokeHelper__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___::DoInvoke @ 0x1804B1510 (CSafeElementProxy--InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___--DoInvoke.c)
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x1802B8694 (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall ElementCast<DirectUI::Element>(DirectUI::Element *pe, FlowUIBase **ppT)
{
  FlowUIBase *v3; // rax

  v3 = element_cast<FlowUIBase>(pe);
  *ppT = v3;
  return v3 == 0LL ? 0x80004005 : 0;
}
