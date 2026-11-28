/*
 * XREFs of ?compare_exchange_strong@_Atomic_ulong@std@@QEAA_NAEAKKW4memory_order@2@@Z @ 0x180043768
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180041F10 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInforma.c)
 * Callees:
 *     ?_Memory_order_upper_bound@std@@YA?AW4memory_order@1@W421@0@Z @ 0x18000FA98 (-_Memory_order_upper_bound@std@@YA-AW4memory_order@1@W421@0@Z.c)
 */

char std::_Atomic_ulong::compare_exchange_strong()
{
  int v0; // eax
  signed __int32 v1; // r8d
  signed __int32 *v2; // r9
  volatile signed __int32 *v3; // r10
  char v4; // cl
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  int v7; // eax

  v0 = std::_Memory_order_upper_bound(0, 0);
  if ( !v0 )
    goto LABEL_2;
  if ( v0 <= 0 )
    return 0;
  if ( v0 > 2 )
  {
    v4 = 1;
    if ( v0 == 3 || (unsigned int)(v0 - 4) <= 1 )
      goto LABEL_3;
    return 0;
  }
LABEL_2:
  v4 = 1;
LABEL_3:
  v6 = *v2;
  v5 = _InterlockedCompareExchange(v3, v1, *v2);
  if ( v6 == v5 )
  {
    v7 = 1;
  }
  else
  {
    *v2 = v5;
    v7 = 0;
  }
  if ( !v7 )
    return 0;
  return v4;
}
