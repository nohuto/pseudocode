/*
 * XREFs of PerfStartProvider @ 0x180077F70
 * Callers:
 *     <none>
 * Callees:
 *     PerfStartProviderEx @ 0x18006A190 (PerfStartProviderEx.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

ULONG __stdcall PerfStartProvider(LPGUID ProviderGuid, PERFLIBREQUEST ControlCallback, HANDLE *phProvider)
{
  _PROVIDER_CONTEXT ProviderContext; // [rsp+20h] [rbp-38h] BYREF

  memset_0(&ProviderContext, 0, sizeof(ProviderContext));
  ProviderContext.ContextSize = 40;
  ProviderContext.ControlCallback = ControlCallback;
  return PerfStartProviderEx(ProviderGuid, &ProviderContext, phProvider);
}
