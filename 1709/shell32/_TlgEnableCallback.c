/*
 * XREFs of _TlgEnableCallback @ 0x1800784A0
 * Callers:
 *     <none>
 * Callees:
 *     TlgAggregateInternalProviderCallback @ 0x180078550 (TlgAggregateInternalProviderCallback.c)
 *     RegisteredProviderEtwCallback @ 0x180078590 (RegisteredProviderEtwCallback.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __stdcall TlgEnableCallback(
        LPCGUID pSourceId,
        ULONG callbackType,
        UCHAR level,
        ULONGLONG keywordAny,
        ULONGLONG keywordAll,
        PEVENT_FILTER_DESCRIPTOR pFilterData,
        PVOID pCallbackContext)
{
  int v8; // ecx
  __int64 (__fastcall *v9)(int, int, int, int, __int64, __int64, __int64); // r10
  __int64 v10; // [rsp+30h] [rbp-18h]

  if ( pCallbackContext )
  {
    if ( callbackType )
    {
      if ( callbackType == 1 )
      {
        if ( level )
          v8 = level + 1;
        else
          v8 = 256;
        *(_DWORD *)pCallbackContext = v8;
        *((_QWORD *)pCallbackContext + 2) = keywordAny;
        *((_QWORD *)pCallbackContext + 3) = keywordAll;
      }
    }
    else
    {
      *(_DWORD *)pCallbackContext = 0;
    }
    v9 = (__int64 (__fastcall *)(int, int, int, int, __int64, __int64, __int64))*((_QWORD *)pCallbackContext + 5);
    if ( v9 )
    {
      v10 = *((_QWORD *)pCallbackContext + 6);
      if ( (char *)v9 == (char *)TlgAggregateInternalProviderCallback )
      {
        TlgAggregateInternalProviderCallback(pSourceId, callbackType, level, keywordAny, keywordAll, pFilterData, v10);
      }
      else if ( v9 == RegisteredProviderEtwCallback )
      {
        RegisteredProviderEtwCallback(
          (int)pSourceId,
          callbackType,
          level,
          keywordAny,
          keywordAll,
          (__int64)pFilterData,
          v10);
      }
      else
      {
        v9((int)pSourceId, callbackType, level, keywordAny, keywordAll, (__int64)pFilterData, v10);
      }
    }
  }
}
