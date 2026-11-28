/*
 * XREFs of RootHub_USBDInterfaceV1Unregister @ 0x1C00067D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_USBDInterfaceV1Unregister(__int64 a1)
{
  __int64 v1; // rdi
  KIRQL v3; // al
  _QWORD *v4; // rdx
  __int64 v5; // r9
  _QWORD *v6; // r8

  v1 = *(_QWORD *)(a1 + 32);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 424));
  v4 = (_QWORD *)(a1 + 56);
  v5 = *(_QWORD *)(a1 + 56);
  v6 = *(_QWORD **)(a1 + 64);
  if ( *(_QWORD *)(v5 + 8) != a1 + 56 || (_QWORD *)*v6 != v4 )
    __fastfail(3u);
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  *(_QWORD *)(a1 + 64) = 0LL;
  *v4 = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 424), v3);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v1 + 24) + 1056LL));
  ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 8), (ULONG)RootHub_USBDInterfaceV1Unregister);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 40));
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 40),
           RootHub_USBDInterfaceV1Unregister,
           3324LL,
           "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\roothub.c");
}
