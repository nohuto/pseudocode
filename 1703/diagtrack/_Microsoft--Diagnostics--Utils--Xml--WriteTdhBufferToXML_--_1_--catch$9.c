/*
 * XREFs of _Microsoft::Diagnostics::Utils::Xml::WriteTdhBufferToXML_::_1_::catch$9 @ 0x180185825
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800CF3C8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Utils::Xml::WriteTdhBufferToXML_::_1_::catch_9(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 136),
                           (void *)0x37B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
                           a4);
  return &loc_1801857F5;
}
