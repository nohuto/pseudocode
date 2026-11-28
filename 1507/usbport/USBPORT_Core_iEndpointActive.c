/*
 * XREFs of USBPORT_Core_iEndpointActive @ 0x1C0014504
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00114B0 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x1C000A1B0 (USBPORT_Xdpc_iSignal.c)
 */

void __fastcall USBPORT_Core_iEndpointActive(__int64 a1, __int64 a2)
{
  ULONG_PTR v3; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  ULONG_PTR v8; // r10
  ULONG_PTR v9; // r11

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v5 = 1097887813;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = *(_QWORD **)(v3 + 4432);
  while ( v6 != (_QWORD *)(v3 + 4432) )
  {
    v7 = v6 - 2;
    if ( *((_DWORD *)v6 + 8) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v6 - 2), 0x43787254uLL, 0LL);
    v8 = v7[55];
    v6 = (_QWORD *)*v6;
    if ( *(_DWORD *)(v8 + 16) != 1718767685 )
      KeBugCheckEx(0xFEu, 6uLL, v8, 0x66725045uLL, 0LL);
    v9 = *(_QWORD *)(v8 + 24);
    if ( *(_DWORD *)(v9 + 16) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, v9, 0x50456368uLL, 0LL);
    if ( a2 == v9 && *((_DWORD *)v7 + 28) == 4 )
    {
      USBPORT_Xdpc_iSignal(a1, v3 + 3456);
      return;
    }
  }
}
