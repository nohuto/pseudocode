/*
 * XREFs of ?_Atomic_load_4@std@@YAKPECKW4memory_order@1@@Z @ 0x18004B75C
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Atomic_load_4(unsigned int *a1, int a2)
{
  if ( !a2 )
    return *a1;
  if ( a2 > 0 && (a2 == 5 || a2 <= 2) )
    return *a1;
  return 0LL;
}
