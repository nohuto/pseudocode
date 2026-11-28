/*
 * XREFs of _Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::catch$112 @ 0x18008B660
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CF3C8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::catch_112(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 160) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 264),
                            (void *)0xBA,
                            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                            a4);
  return &loc_180015D13;
}
