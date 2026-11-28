/*
 * XREFs of ??1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E314
 * Callers:
 *     _Microsoft::Diagnostics::CHeartBeat::CHeartBeat_::_1_::dtor$3 @ 0x180055BF8 (_Microsoft--Diagnostics--CHeartBeat--CHeartBeat_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CHeartBeat::_CHeartBeat_::_1_::dtor$2 @ 0x18008533B (_Microsoft--Diagnostics--CHeartBeat--_CHeartBeat_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::HeartBeatCounters::~HeartBeatCounters(
        Microsoft::Diagnostics::HeartBeatCounters *this)
{
  std::wstring::_Tidy((_QWORD *)this + 14, 1, 0LL);
}
