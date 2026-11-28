/*
 * XREFs of ?IsSevilleHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18015D2D8
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18015D300 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::IsSevilleHeartBeat(Microsoft::Diagnostics::HeartBeat *this)
{
  if ( *((_QWORD *)this + 3) >= 8uLL )
    this = *(Microsoft::Diagnostics::HeartBeat **)this;
  return _o__wcsicmp((const wchar_t *)this, L"Seville") == 0;
}
