/*
 * XREFs of ?IsSevilleHeartBeat@CHeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800037B0
 * Callers:
 *     ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180003CD4 (-LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::CHeartBeat::IsSevilleHeartBeat(Microsoft::Diagnostics::CHeartBeat *this)
{
  if ( *((_QWORD *)this + 3) >= 8uLL )
    this = *(Microsoft::Diagnostics::CHeartBeat **)this;
  return (unsigned int)_o__wcsicmp(this, L"Seville") == 0;
}
