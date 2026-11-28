/*
 * XREFs of IPSecDeregisterOffloadNlClient @ 0x1C02136C8
 * Callers:
 *     IPSecInitializeTaskOffloadModule @ 0x1C01FB164 (IPSecInitializeTaskOffloadModule.c)
 *     IPSecUnInitAllModules @ 0x1C0202698 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpDeregisterNlClient @ 0x1C0214E08 (WfpDeregisterNlClient.c)
 */

__int64 IPSecDeregisterOffloadNlClient()
{
  WfpDeregisterNlClient(&gIPSecNlTaskOffloadClientInfo);
  return WfpWaitNlClient(&gIPSecNlTaskOffloadClientInfo);
}
