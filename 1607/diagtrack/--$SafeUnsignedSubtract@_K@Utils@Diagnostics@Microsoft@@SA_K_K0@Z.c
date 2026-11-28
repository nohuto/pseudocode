/*
 * XREFs of ??$SafeUnsignedSubtract@_K@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180014338
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::Utils::SafeUnsignedSubtract<unsigned __int64>(
        unsigned __int64 a1,
        unsigned __int64 a2)
{
  if ( a1 > a2 )
    return a1 - a2;
  else
    return 0LL;
}
