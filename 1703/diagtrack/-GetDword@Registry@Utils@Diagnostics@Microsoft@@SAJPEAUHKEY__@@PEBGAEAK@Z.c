/*
 * XREFs of ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAK@Z @ 0x180035CC0
 * Callers:
 *     ??0CHeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4HeartBeatSectionsMask@12@_N@Z @ 0x1800050CC (--0CHeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ?Load@CSentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x180005930 (-Load@CSentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ??0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180017938 (--0CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Load@CEventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800328E0 (-Load@CEventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetDword(
        HKEY a1,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  unsigned int Dword; // ebx
  __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    Dword = -2147024809;
    v5 = 514LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)Dword,
      v6);
    return Dword;
  }
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(a1, (const unsigned __int16 *)&pwsz, a2, a3);
  if ( (Dword & 0x80000000) != 0 )
  {
    v5 = 517LL;
    goto LABEL_6;
  }
  return Dword;
}
