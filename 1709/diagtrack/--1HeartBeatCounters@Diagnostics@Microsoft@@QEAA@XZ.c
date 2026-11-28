/*
 * XREFs of ??1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015BF58
 * Callers:
 *     _Microsoft::Diagnostics::HeartBeat::HeartBeat_::_1_::dtor$3 @ 0x18015BE10 (_Microsoft--Diagnostics--HeartBeat--HeartBeat_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::HeartBeatCounters::~HeartBeatCounters(
        Microsoft::Diagnostics::HeartBeatCounters *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 184);
}
