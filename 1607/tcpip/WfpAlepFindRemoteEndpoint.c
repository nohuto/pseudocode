/*
 * XREFs of WfpAlepFindRemoteEndpoint @ 0x1C0079B18
 * Callers:
 *     WfpAleFindRemoteEndpoint @ 0x1C0079814 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C014F0B8 (WfpAleActivatePendedEndpoint.c)
 * Callees:
 *     WfpAlepIsSameEndpoint @ 0x1C0031170 (WfpAlepIsSameEndpoint.c)
 *     WfpLruCleanupDpc @ 0x1C0079D74 (WfpLruCleanupDpc.c)
 */

__int64 __fastcall WfpAlepFindRemoteEndpoint(__int64 a1, ULONG_PTR *a2, unsigned int a3)
{
  ULONG_PTR v3; // rdx
  __int64 v5; // rsi
  __int64 v6; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v9; // r11
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  v5 = a3;
  v6 = 0LL;
  if ( !v3 )
    v3 = -1LL;
  for ( i = RtlLookupEntryHashTable(
              (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 72 * a3 + 24),
              v3,
              &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 72 * v5 + 24), &Context) )
  {
    if ( WfpAlepIsSameEndpoint((__int64)&i[-22], a1) )
    {
      v6 = v9;
      break;
    }
  }
  if ( !LruCleanupDpcQueued
    && (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *((_QWORD *)pRemoteEndpointTable + 9 * v5 + 10)) / 0x3E8) > (unsigned __int16)LruDpcThreshold[CurrentLifeTimeThresholdIndex] )
  {
    WfpLruCleanupDpc(1LL, (unsigned int)v5);
  }
  return v6;
}
