/*
 * XREFs of ?IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18015D2B0
 * Callers:
 *     ?GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18015C754 (-GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18015C8F0 (-GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::IsDefaultHeartBeat(Microsoft::Diagnostics::HeartBeat *this)
{
  if ( *((_QWORD *)this + 3) >= 8uLL )
    this = *(Microsoft::Diagnostics::HeartBeat **)this;
  return _o__wcsicmp((const wchar_t *)this, L"Default") == 0;
}
