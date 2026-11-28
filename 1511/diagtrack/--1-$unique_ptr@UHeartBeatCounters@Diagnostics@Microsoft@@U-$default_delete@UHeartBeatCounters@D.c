/*
 * XREFs of ??1?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800C3D60
 * Callers:
 *     _Microsoft::Diagnostics::CHeartBeat::Fire_::_1_::dtor$1 @ 0x1800982D9 (_Microsoft--Diagnostics--CHeartBeat--Fire_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>::~unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>(
        void ***a1)
{
  std::unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>::_Delete(a1);
}
