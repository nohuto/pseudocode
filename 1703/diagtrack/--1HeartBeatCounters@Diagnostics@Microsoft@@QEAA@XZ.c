/*
 * XREFs of ??1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CAC94
 * Callers:
 *     _Microsoft::Diagnostics::CHeartBeat::CHeartBeat_::_1_::dtor$3 @ 0x1800893F4 (_Microsoft--Diagnostics--CHeartBeat--CHeartBeat_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::HeartBeatCounters::~HeartBeatCounters(
        Microsoft::Diagnostics::HeartBeatCounters *this)
{
  std::wstring::_Tidy_deallocate_only((__int64)this + 160);
}
