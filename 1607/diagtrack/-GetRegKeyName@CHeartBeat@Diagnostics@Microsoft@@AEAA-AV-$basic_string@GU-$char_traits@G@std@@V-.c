/*
 * XREFs of ?GetRegKeyName@CHeartBeat@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180013158
 * Callers:
 *     ?UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800125CC (-UpdateDroppedEtwCounters@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800133A8 (-WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0CHeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180013730 (--0CHeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBGAEBV10@@Z @ 0x18001C440 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CHeartBeat::GetRegKeyName(__int64 a1, __int64 a2)
{
  std::operator+<unsigned short>(a2, L"%DiagtrackRegistryRoot%\\HeartBeats\\", a1);
  return a2;
}
