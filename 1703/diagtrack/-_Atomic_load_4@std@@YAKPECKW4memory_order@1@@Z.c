/*
 * XREFs of ?_Atomic_load_4@std@@YAKPECKW4memory_order@1@@Z @ 0x18006B888
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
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
