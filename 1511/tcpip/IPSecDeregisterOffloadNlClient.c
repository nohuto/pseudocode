/*
 * XREFs of IPSecDeregisterOffloadNlClient @ 0x1C02025A4
 * Callers:
 *     IPSecInitializeTaskOffloadModule @ 0x1C01EA7BC (IPSecInitializeTaskOffloadModule.c)
 *     IPSecUnInitAllModules @ 0x1C01F1588 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpDeregisterNlClient @ 0x1C0203CA8 (WfpDeregisterNlClient.c)
 */

__int64 IPSecDeregisterOffloadNlClient()
{
  WfpDeregisterNlClient(gIPSecNlTaskOffloadClientInfo);
  return WfpWaitNlClient(gIPSecNlTaskOffloadClientInfo);
}
