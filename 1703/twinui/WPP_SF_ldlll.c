/*
 * XREFs of WPP_SF_ldlll @ 0x1804033D4
 * Callers:
 *     ?ShouldShowDisplaySwitchEntryPoint@ProjectCharmSession@@UEAA_NXZ @ 0x180402E00 (-ShouldShowDisplaySwitchEntryPoint@ProjectCharmSession@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_ldlll(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        int _a3,
        int _a4,
        int _a5,
        int Logger_0,
        int id)
{
  int v8; // [rsp+A8h] [rbp+20h] BYREF

  v8 = _a3;
  TraceMessage(
    Logger,
    0x2Bu,
    WPP_01c2fa9b0da437bf044fec101af14541_Traceguids,
    0xCu,
    &v8,
    4LL,
    &_a4,
    4LL,
    &_a5,
    4LL,
    &Logger_0,
    4LL,
    &id,
    4LL,
    0LL);
}
