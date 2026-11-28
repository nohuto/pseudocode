/*
 * XREFs of ?_Atomic_store_8@std@@YAXPEC_K_KW4memory_order@1@@Z @ 0x180070628
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Atomic_store_8(volatile __int64 *a1, __int64 a2, int a3)
{
  if ( !a3 || a3 == 3 )
  {
    *a1 = a2;
  }
  else if ( a3 == 5 )
  {
    _InterlockedExchange64(a1, a2);
  }
}
