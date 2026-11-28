/*
 * XREFs of USBPORT_Xdpc_InitDpc @ 0x1C000AABC
 * Callers:
 *     USBPORT_XdpcInitialize @ 0x1C000A820 (USBPORT_XdpcInitialize.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_TxAcquireLock @ 0x1C0016D58 (USBPORT_TxAcquireLock.c)
 */

__int64 __fastcall USBPORT_Xdpc_InitDpc(ULONG_PTR a1, ULONG_PTR *a2, KDEFERRED_ROUTINE *a3, ULONG_PTR a4)
{
  ULONG_PTR v4; // rdi
  char v9; // al
  char v10; // r15
  __int64 v11; // rdx
  ULONG_PTR v12; // rdi
  ULONG_PTR **v13; // rax

  v4 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v4);
  v9 = USBPORT_TxAcquireLock(a1, a2);
  *((_DWORD *)a2 + 74) = 0;
  *((_DWORD *)a2 + 79) = 7;
  v10 = v9;
  KeInitializeDpc((PRKDPC)(a2 + 3), a3, a2);
  KeInitializeThreadedDpc((PRKDPC)(a2 + 11), a3, a2);
  a2[30] = 0LL;
  v12 = v4 + 4376;
  a2[31] = 0LL;
  v13 = *(ULONG_PTR ***)(v12 + 8);
  *a2 = v12;
  a2[1] = (ULONG_PTR)v13;
  if ( *v13 != (ULONG_PTR *)v12 )
    __fastfail(3u);
  *v13 = a2;
  LOBYTE(v11) = v10;
  *(_QWORD *)(v12 + 8) = a2;
  *((_DWORD *)a2 + 74) = 0;
  a2[38] = a4;
  *((_DWORD *)a2 + 4) = 1668310104;
  a2[27] = a1;
  *((_DWORD *)a2 + 78) = 1000;
  return USBPORT_ReleaseEpListLock(a1, v11);
}
