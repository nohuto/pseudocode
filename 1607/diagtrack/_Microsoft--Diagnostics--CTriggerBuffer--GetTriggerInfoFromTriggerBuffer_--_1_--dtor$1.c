/*
 * XREFs of _Microsoft::Diagnostics::CTriggerBuffer::GetTriggerInfoFromTriggerBuffer_::_1_::dtor$1 @ 0x1801027A9
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ @ 0x180086658 (--1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CTriggerBuffer::GetTriggerInfoFromTriggerBuffer_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    Microsoft::Diagnostics::CDeviceTicket::~CDeviceTicket((Microsoft::Diagnostics::CDeviceTicket *)(a2 + 240));
  }
}
