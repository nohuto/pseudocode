/*
 * XREFs of _Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::catch$0 @ 0x18005434B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180080C04 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 160) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 248),
                            (void *)0xBD,
                            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\deviceticket.cpp",
                            a4);
  return &loc_180007F72;
}
