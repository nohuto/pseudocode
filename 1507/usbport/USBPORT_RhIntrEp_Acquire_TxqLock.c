/*
 * XREFs of USBPORT_RhIntrEp_Acquire_TxqLock @ 0x1C001DA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_RhIntrEp_Acquire_TxqLock(char *Csq, PKIRQL Irql)
{
  char *v2; // r8
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx

  v2 = Csq - 4872;
  if ( *((_DWORD *)Csq - 1218) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v2, 0x4F444648uLL, 0LL);
  v4 = *((_QWORD *)v2 + 2);
  v5 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_DWORD *)v6 = 726427762;
    *(_QWORD *)(v6 + 16) = v4;
  }
  *Irql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2 + 132);
}
