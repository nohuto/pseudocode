/*
 * XREFs of USBPORT_Xdpc_InitDpc @ 0x1C000AEDC
 * Callers:
 *     USBPORT_XdpcInitialize @ 0x1C000ABF0 (USBPORT_XdpcInitialize.c)
 * Callees:
 *     USBPORT_TxAcquireLock @ 0x1C000AE8C (USBPORT_TxAcquireLock.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_Xdpc_InitDpc(__int64 a1, ULONG_PTR *a2, KDEFERRED_ROUTINE *a3, ULONG_PTR a4)
{
  ULONG_PTR v4; // rdi
  KIRQL v9; // al
  KIRQL v10; // r15
  __int64 v11; // rdx
  ULONG_PTR v12; // rdi
  ULONG_PTR **v13; // rax

  v4 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v4);
  v9 = USBPORT_TxAcquireLock(a1, (__int64)a2);
  *((_DWORD *)a2 + 74) = 0;
  *((_DWORD *)a2 + 79) = 7;
  v10 = v9;
  KeInitializeDpc((PRKDPC)(a2 + 3), a3, a2);
  KeInitializeThreadedDpc((PRKDPC)(a2 + 11), a3, a2);
  a2[30] = 0LL;
  v12 = v4 + 4376;
  a2[31] = 0LL;
  v13 = *(ULONG_PTR ***)(v12 + 8);
  if ( *v13 != (ULONG_PTR *)v12 )
    __fastfail(3u);
  *a2 = v12;
  LOBYTE(v11) = v10;
  a2[1] = (ULONG_PTR)v13;
  *v13 = a2;
  *(_QWORD *)(v12 + 8) = a2;
  *((_DWORD *)a2 + 74) = 0;
  a2[38] = a4;
  *((_DWORD *)a2 + 4) = 1668310104;
  a2[27] = a1;
  *((_DWORD *)a2 + 78) = 1000;
  return USBPORT_ReleaseEpListLock(a1, v11);
}
