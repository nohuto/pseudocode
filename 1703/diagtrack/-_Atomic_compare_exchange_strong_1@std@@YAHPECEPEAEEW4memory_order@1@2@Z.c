/*
 * XREFs of ?_Atomic_compare_exchange_strong_1@std@@YAHPECEPEAEEW4memory_order@1@2@Z @ 0x18001BED4
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Atomic_compare_exchange_strong_1(
        volatile signed __int8 *a1,
        signed __int8 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  int v5; // eax
  unsigned int v7; // ecx
  signed __int8 v8; // al
  signed __int8 v9; // tt
  signed __int8 v11; // tt

  v5 = 5;
  if ( a5 <= 5 )
    v5 = dword_1801C4938[a5];
  if ( !v5 )
    goto LABEL_11;
  if ( v5 <= 0 )
    return 0LL;
  if ( v5 < 4 )
  {
LABEL_11:
    v11 = *a2;
    v8 = _InterlockedCompareExchange8(a1, 0, *a2);
    if ( v11 == v8 )
      return 1;
    goto LABEL_8;
  }
  v7 = 1;
  if ( (unsigned int)(v5 - 4) <= 1 )
  {
    v9 = *a2;
    v8 = _InterlockedCompareExchange8(a1, 0, *a2);
    if ( v9 == v8 )
      return v7;
LABEL_8:
    *a2 = v8;
    return 0;
  }
  return 0LL;
}
