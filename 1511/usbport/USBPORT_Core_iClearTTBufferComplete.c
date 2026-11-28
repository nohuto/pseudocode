/*
 * XREFs of USBPORT_Core_iClearTTBufferComplete @ 0x1C0037C04
 * Callers:
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C00125D0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003B590 (USBPORT_ClearTtCommandCallback.c)
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x1C000C710 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0013910 (USBPORT_iSetGlobalEndpointStateTx.c)
 */

void __fastcall USBPORT_Core_iClearTTBufferComplete(__int64 a1, __int64 a2, char a3)
{
  ULONG_PTR v3; // rdi
  __int64 **v7; // rax
  __int64 *v8; // rcx
  __int64 v9; // rdx
  char v10; // bl
  __int64 **v11; // rax
  __int64 *v12; // rcx
  __int64 v13; // rdx
  __int64 *v14; // rcx
  __int64 **v15; // r8

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = (__int64 **)(a2 + 376);
  while ( *v7 != (__int64 *)v7 )
  {
    v8 = *v7;
    v9 = **v7;
    if ( (__int64 **)(*v7)[1] != v7 || *(__int64 **)(v9 + 8) != v8 )
      __fastfail(3u);
    *v7 = (__int64 *)v9;
    *(_QWORD *)(v9 + 8) = v7;
    *v8 = 0LL;
    v8[1] = 0LL;
  }
  v10 = 0;
  v11 = (__int64 **)(a2 + 392);
  while ( *v11 != (__int64 *)v11 )
  {
    v12 = *v11;
    v13 = **v11;
    if ( (__int64 **)(*v11)[1] != v11 || *(__int64 **)(v13 + 8) != v12 )
      __fastfail(3u);
    *v11 = (__int64 *)v13;
    *(_QWORD *)(v13 + 8) = v11;
    *v12 = 0LL;
    v12[1] = 0LL;
    v14 = v12 - 2;
    v15 = *(__int64 ***)(v3 + 4400);
    *v14 = v3 + 4392;
    v14[1] = (__int64)v15;
    if ( *v15 != (__int64 *)(v3 + 4392) )
      __fastfail(3u);
    *v15 = v14;
    v10 = 1;
    *(_QWORD *)(v3 + 4400) = v14;
  }
  USBPORT_iSetGlobalEndpointStateTx(a1, a2, 23, 0LL, 0LL, 0LL);
  if ( v10 && a3 )
    USBPORT_Xdpc_iSignal(a1, (_DWORD *)(v3 + 3912));
}
