/*
 * XREFs of Xrb_Free @ 0x1C0016EC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Xrb_Free(ULONG_PTR BugCheckParameter3)
{
  __int64 v2; // rax
  KSPIN_LOCK *v3; // rdi
  KIRQL v4; // al
  _QWORD *v5; // rdx
  __int64 v6; // r9
  _QWORD *v7; // r8

  v2 = *(_QWORD *)(BugCheckParameter3 - 56);
  if ( *(_DWORD *)(BugCheckParameter3 - 4) != 776098392 )
    KeBugCheckEx(0x144u, 3uLL, 0LL, BugCheckParameter3, *(_QWORD *)(v2 + 8));
  if ( *(_DWORD *)(BugCheckParameter3 - 68) != -1412628480 )
    KeBugCheckEx(0x144u, 1uLL, 0LL, BugCheckParameter3, *(_QWORD *)(v2 + 8));
  if ( *(_BYTE *)(v2 + 123) )
  {
    v3 = (KSPIN_LOCK *)(v2 + 96);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 96));
    v5 = (_QWORD *)(BugCheckParameter3 - 32);
    v6 = *(_QWORD *)(BugCheckParameter3 - 32);
    v7 = *(_QWORD **)(BugCheckParameter3 - 32 + 8);
    if ( *(_QWORD *)(v6 + 8) != BugCheckParameter3 - 32 || (_QWORD *)*v7 != v5 )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    v5[1] = 0LL;
    *v5 = 0LL;
    KeReleaseSpinLock(v3, v4);
  }
  if ( *(_QWORD *)(BugCheckParameter3 - 40) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    *(_QWORD *)(BugCheckParameter3 - 40) = 0LL;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(
    WdfDriverGlobals,
    *(_QWORD *)(BugCheckParameter3 - 48));
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
           WdfDriverGlobals,
           *(_QWORD *)(BugCheckParameter3 - 48),
           Xrb_Free,
           349LL,
           "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
}
