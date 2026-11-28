/*
 * XREFs of WPP_SF_dddd @ 0x180265628
 * Callers:
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x1802654A8 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_dddd(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        int _a3,
        int _a4,
        int Logger_0,
        int id)
{
  int v7; // [rsp+98h] [rbp+20h] BYREF

  v7 = _a3;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_cc1147cba3da365843c5f73743337039_Traceguids,
    0x2Du,
    &v7,
    4LL,
    &_a4,
    4LL,
    &Logger_0,
    4LL,
    &id,
    4LL,
    0LL);
}
