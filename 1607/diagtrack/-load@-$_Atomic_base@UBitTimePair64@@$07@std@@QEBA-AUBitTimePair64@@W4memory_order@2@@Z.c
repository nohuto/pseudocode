/*
 * XREFs of ?load@?$_Atomic_base@UBitTimePair64@@$07@std@@QEBA?AUBitTimePair64@@W4memory_order@2@@Z @ 0x180024840
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Atomic_base<BitTimePair64,8>::load(__int64 *a1, _QWORD *a2, int a3)
{
  __int64 v3; // rax

  v3 = 0LL;
  *a2 = 0LL;
  if ( a3 )
  {
    if ( a3 > 0 && (a3 == 5 || a3 <= 2) )
      v3 = *a1;
  }
  else
  {
    v3 = *a1;
  }
  *a2 = v3;
  return a2;
}
