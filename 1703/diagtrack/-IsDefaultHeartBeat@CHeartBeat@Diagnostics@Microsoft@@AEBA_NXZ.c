/*
 * XREFs of ?IsDefaultHeartBeat@CHeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180003788
 * Callers:
 *     ?GetRealtimeSessionName@CHeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180004994 (-GetRealtimeSessionName@CHeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@GU-$char_traits@.c)
 *     ?GetSyntheticEventName@CHeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180004A4C (-GetSyntheticEventName@CHeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::CHeartBeat::IsDefaultHeartBeat(Microsoft::Diagnostics::CHeartBeat *this)
{
  if ( *((_QWORD *)this + 3) >= 8uLL )
    this = *(Microsoft::Diagnostics::CHeartBeat **)this;
  return (unsigned int)_o__wcsicmp(this, L"Default") == 0;
}
