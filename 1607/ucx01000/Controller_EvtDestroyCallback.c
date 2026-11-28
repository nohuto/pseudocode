/*
 * XREFs of Controller_EvtDestroyCallback @ 0x1C000E170
 * Callers:
 *     <none>
 * Callees:
 *     Controller_ForwardProgressWorkItemDelete @ 0x1C000FA40 (Controller_ForwardProgressWorkItemDelete.c)
 *     Template_pqqqqqqqsssz @ 0x1C0016C80 (Template_pqqqqqqqsssz.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C001A100 (memmove.c)
 */

void __fastcall Controller_EvtDestroyCallback(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rsi
  KSPIN_LOCK *v3; // rdi
  KIRQL v4; // al
  KIRQL v5; // bl
  __int64 v6; // rbx
  KIRQL v7; // r8
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  _WORD *v10; // rbx
  _WORD *PoolWithTag; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-18h] BYREF

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C001E070);
  v2 = v1;
  if ( *(_QWORD *)(v1 + 952) )
  {
    v3 = (KSPIN_LOCK *)(v1 + 928);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 928));
    *(_BYTE *)(v2 + 1043) = 1;
    v5 = v4;
    KeSetEvent((PRKEVENT)(v2 + 960), 0, 0);
    KeReleaseSpinLock(v3, v5);
    KeWaitForSingleObject(*(PVOID *)(v2 + 952), Executive, 0, 0, 0LL);
  }
  if ( *(_BYTE *)(v2 + 920) )
  {
    Controller_ForwardProgressWorkItemDelete(*(PVOID *)(v2 + 600));
    *(_BYTE *)(v2 + 920) = 0;
  }
  v6 = v2 + 24;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
  if ( *(_QWORD *)v6 != v6 )
  {
    v8 = *(_QWORD *)v6;
    v9 = *(_QWORD **)(v2 + 32);
    if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 || *v9 != v6 )
      __fastfail(3u);
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    --*(_DWORD *)(g_WdfDriverUcxContext + 40);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32), v7);
  *(_QWORD *)(v2 + 32) = 0LL;
  *(_QWORD *)v6 = 0LL;
  v10 = 0LL;
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
  {
    if ( *(_QWORD *)(v2 + 248) )
    {
      RtlInitUnicodeString(&DestinationString, 0LL);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _UNICODE_STRING *))(WdfFunctions_01015 + 2472))(
        WdfDriverGlobals,
        *(_QWORD *)(v2 + 248),
        &DestinationString);
      PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, DestinationString.Length + 2LL, 0x44434855u);
      v10 = PoolWithTag;
      if ( PoolWithTag )
      {
        memmove(PoolWithTag, DestinationString.Buffer, DestinationString.Length);
        v10[(unsigned __int64)DestinationString.Length >> 1] = 0;
      }
    }
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
      Template_pqqqqqqqsssz(
        v2 + 153,
        &UCX_ETW_EVENT_UCX_CONTROLLER_DELETE,
        0LL,
        *(_QWORD *)(v2 + 40),
        *(_DWORD *)(v2 + 120),
        *(_DWORD *)(v2 + 136),
        *(_DWORD *)(v2 + 140),
        *(_DWORD *)(v2 + 144),
        *(_DWORD *)(v2 + 124),
        *(_DWORD *)(v2 + 128),
        *(unsigned __int16 *)(v2 + 132),
        v2 + 148,
        v2 + 153,
        v2 + 158,
        v10);
    if ( v10 )
      ExFreePoolWithTag(v10, 0x44434855u);
  }
  v12 = *(_QWORD *)(v2 + 248);
  if ( v12 )
  {
    v13 = WdfFunctions_01015;
    *(_QWORD *)(v2 + 248) = 0LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64, unsigned int *, _QWORD *, _QWORD *), __int64, const char *))(v13 + 1648))(
      WdfDriverGlobals,
      v12,
      UcxControllerCreate,
      1307LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
  }
}
