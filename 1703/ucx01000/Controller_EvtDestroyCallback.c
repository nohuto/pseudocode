/*
 * XREFs of Controller_EvtDestroyCallback @ 0x1C000EC80
 * Callers:
 *     <none>
 * Callees:
 *     Controller_ForwardProgressWorkItemDelete @ 0x1C00105B0 (Controller_ForwardProgressWorkItemDelete.c)
 *     Controller_CleanupUnicodeString @ 0x1C0010C34 (Controller_CleanupUnicodeString.c)
 *     Template_pqqqqqqqsssz @ 0x1C0017B18 (Template_pqqqqqqqsssz.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C001B180 (memmove.c)
 */

void __fastcall Controller_EvtDestroyCallback(__int64 a1)
{
  __int64 v1; // rsi
  KIRQL v2; // al
  KIRQL v3; // bl
  __int64 v4; // rbx
  KIRQL v5; // r8
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  _WORD *v8; // rbx
  _WORD *PoolWithTag; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-18h] BYREF

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0020070);
  Controller_CleanupUnicodeString(v1 + 1128);
  Controller_CleanupUnicodeString(v1 + 1144);
  Controller_CleanupUnicodeString(v1 + 1160);
  if ( *(_QWORD *)(v1 + 1000) )
  {
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 976));
    *(_BYTE *)(v1 + 1091) = 1;
    v3 = v2;
    KeSetEvent((PRKEVENT)(v1 + 1008), 0, 0);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 976), v3);
    KeWaitForSingleObject(*(PVOID *)(v1 + 1000), Executive, 0, 0, 0LL);
  }
  if ( *(_BYTE *)(v1 + 968) )
  {
    Controller_ForwardProgressWorkItemDelete(*(PVOID *)(v1 + 648));
    *(_BYTE *)(v1 + 968) = 0;
  }
  v4 = v1 + 24;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
  if ( *(_QWORD *)(v1 + 24) || *(_QWORD *)(v1 + 32) )
  {
    v6 = *(_QWORD *)v4;
    v7 = *(_QWORD **)(v1 + 32);
    if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 || *v7 != v4 )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    --*(_DWORD *)(g_WdfDriverUcxContext + 40);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32), v5);
  *(_QWORD *)(v1 + 32) = 0LL;
  *(_QWORD *)v4 = 0LL;
  v8 = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
  {
    if ( *(_QWORD *)(v1 + 296) )
    {
      RtlInitUnicodeString(&DestinationString, 0LL);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _UNICODE_STRING *))(WdfFunctions_01015 + 2472))(
        WdfDriverGlobals,
        *(_QWORD *)(v1 + 296),
        &DestinationString);
      PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, DestinationString.Length + 2LL, 0x44434855u);
      v8 = PoolWithTag;
      if ( PoolWithTag )
      {
        memmove(PoolWithTag, DestinationString.Buffer, DestinationString.Length);
        v8[(unsigned __int64)DestinationString.Length >> 1] = 0;
      }
    }
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
      Template_pqqqqqqqsssz(
        v1 + 153,
        &UCX_ETW_EVENT_UCX_CONTROLLER_DELETE,
        0LL,
        *(_QWORD *)(v1 + 40),
        *(_DWORD *)(v1 + 120),
        *(_DWORD *)(v1 + 136),
        *(_DWORD *)(v1 + 140),
        *(_DWORD *)(v1 + 144),
        *(_DWORD *)(v1 + 124),
        *(_DWORD *)(v1 + 128),
        *(unsigned __int16 *)(v1 + 132),
        v1 + 148,
        v1 + 153,
        v1 + 158,
        v8);
    if ( v8 )
      ExFreePoolWithTag(v8, 0x44434855u);
  }
  v10 = *(_QWORD *)(v1 + 296);
  if ( v10 )
  {
    v11 = WdfFunctions_01015;
    *(_QWORD *)(v1 + 296) = 0LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64, unsigned int *, __int64, _QWORD *), __int64, const char *))(v11 + 1648))(
      WdfDriverGlobals,
      v10,
      UcxControllerCreate,
      1508LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
  }
}
