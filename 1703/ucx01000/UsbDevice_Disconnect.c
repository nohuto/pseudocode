/*
 * XREFs of UsbDevice_Disconnect @ 0x1C0007D50
 * Callers:
 *     _UcxControllerSetFailed @ 0x1C000E8B0 (_UcxControllerSetFailed.c)
 * Callees:
 *     UsbDevice_WalkTree @ 0x1C00088D4 (UsbDevice_WalkTree.c)
 *     StateMachineEngine_EventAdd @ 0x1C0012FA0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall UsbDevice_Disconnect(__int64 a1, int a2)
{
  __int64 v3; // rdi
  __int64 v4; // rbp
  KIRQL v5; // r14
  __int64 *v6; // rdi
  __int64 i; // rcx
  __int64 v8; // rcx
  __int64 *v9; // rbx
  __int64 v10; // rbx
  _QWORD *result; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // rdi
  _QWORD v15[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00200C8);
  v4 = *(_QWORD *)(v3 + 24);
  v15[1] = v15;
  v15[0] = v15;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 448));
  if ( a2 )
  {
    v6 = (__int64 *)(v3 + 48);
    for ( i = *v6; ; i = *v9 )
    {
      v8 = i - 64;
      v9 = (__int64 *)(v8 + 64);
      if ( v6 == (__int64 *)(v8 + 64) )
        break;
      if ( *(_DWORD *)(v8 + 4LL * (unsigned int)(*(_DWORD *)(v8 + 268) - 1) + 276) == a2 )
        UsbDevice_WalkTree(v8, 0LL, UsbDevice_DisconnectCallback, v15);
    }
  }
  else
  {
    UsbDevice_WalkTree(v3, 0LL, UsbDevice_DisconnectCallback, v15);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 448), v5);
  v10 = v15[0] - 192LL;
  result = (_QWORD *)v15[0];
  while ( 1 )
  {
    v14 = *result - 192LL;
    if ( v15 == result )
      break;
    v12 = *result;
    v13 = (_QWORD *)result[1];
    if ( *(_QWORD **)(*result + 8LL) != result || (_QWORD *)*v13 != result )
      __fastfail(3u);
    *v13 = v12;
    *(_QWORD *)(v12 + 8) = v13;
    result[1] = 0LL;
    *result = 0LL;
    if ( *(_BYTE *)(v10 + 739) )
      StateMachineEngine_EventAdd(v10 + 272, 3957522544LL);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      *(_QWORD *)(v10 + 8),
      UsbDevice_DisconnectCallback,
      608LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    result = (_QWORD *)(v14 + 192);
    v10 = v14;
  }
  return result;
}
