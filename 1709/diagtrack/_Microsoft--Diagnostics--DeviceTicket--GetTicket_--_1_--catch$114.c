/*
 * XREFs of _Microsoft::Diagnostics::DeviceTicket::GetTicket_::_1_::catch$114 @ 0x18009F15E
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800326AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::DeviceTicket::GetTicket_::_1_::catch_114(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 176) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 280),
                            (void *)0xB7,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                            a4);
  return &loc_18009F066;
}
