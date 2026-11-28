/*
 * XREFs of ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z @ 0x1800343A4
 * Callers:
 *     ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180004D10 (-WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Save@CSentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x180005840 (-Save@CSentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ.c)
 *     ?WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180017854 (-WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SaveValue@CEventMonitor@Diagnostics@Microsoft@@IEBAXPEBGK@Z @ 0x18003277C (-SaveValue@CEventMonitor@Diagnostics@Microsoft@@IEBAXPEBGK@Z.c)
 *     ?Save@CEventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x180032A20 (-Save@CEventMonitor@Diagnostics@Microsoft@@MEBAXXZ.c)
 *     ?SaveUserPolicyOptInLevel@CScenarioManager@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KPEAG@Z @ 0x18010CF3C (-SaveUserPolicyOptInLevel@CScenarioManager@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char.c)
 *     ?FlushToRegistry@CTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180160440 (-FlushToRegistry@CTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?FlushToRegistry@CAriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180161EF0 (-FlushToRegistry@CAriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800347A8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetDword(
        HKEY a1,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    v3 = -2147024809;
    v5 = 408LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v3,
      v6);
    return v3;
  }
  v3 = Microsoft::Diagnostics::Utils::Registry::SetDword(a1, (const unsigned __int16 *)&pwsz, a2, a3, 0);
  if ( (v3 & 0x80000000) != 0 )
  {
    v5 = 411LL;
    goto LABEL_6;
  }
  return v3;
}
