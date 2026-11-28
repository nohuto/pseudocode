/*
 * XREFs of ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18008B43C
 * Callers:
 *     ?RuntimeClassInitialize@CFlightsInfo@@QEAAJXZ @ 0x1800049C8 (-RuntimeClassInitialize@CFlightsInfo@@QEAAJXZ.c)
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K_N@Z @ 0x1800460F0 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K_N@Z.c)
 *     ?FapFlightIdToComponentString@@YAJAEB_KPEAPEAG@Z @ 0x180100BAC (-FapFlightIdToComponentString@@YAJAEB_KPEAPEAG@Z.c)
 *     ?FapFlightIdToWString@@YAJAEB_KAEAV?$CAutoArrayMemPtr@G@@@Z @ 0x180100D04 (-FapFlightIdToWString@@YAJAEB_KAEAV-$CAutoArrayMemPtr@G@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__fastcall operator new[](size_t a1, const struct std::nothrow_t *a2)
{
  return operator new(a1, a2);
}
