/*
 * XREFs of HidpPolledTimerDpc @ 0x1C0015160
 * Callers:
 *     <none>
 * Callees:
 *     GetHidclassCollection @ 0x1C0007050 (GetHidclassCollection.c)
 *     ReadPolledDevice @ 0x1C0015328 (ReadPolledDevice.c)
 */

void __fastcall HidpPolledTimerDpc(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  char *HidclassCollection; // rax
  char *v6; // rbp
  KSPIN_LOCK *v7; // rsi
  char PolledDevice; // r15
  KIRQL v9; // al
  char *v10; // rbx
  __int64 v11; // rdx

  if ( *((_DWORD *)DeferredContext + 1) == 3 )
  {
    HidclassCollection = GetHidclassCollection(
                           *((_QWORD *)DeferredContext + 8) + 32LL,
                           *((_DWORD *)DeferredContext + 2));
    v6 = HidclassCollection;
    if ( HidclassCollection )
    {
      v7 = (KSPIN_LOCK *)(HidclassCollection + 192);
      PolledDevice = 0;
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)HidclassCollection + 24);
      v10 = (char *)*((_QWORD *)v6 + 22);
      KeReleaseSpinLock(v7, v9);
      if ( v10 == v6 + 176 )
      {
        v6[212] = 1;
      }
      else
      {
        LOBYTE(v11) = 1;
        PolledDevice = ReadPolledDevice(DeferredContext, v11);
      }
      if ( !PolledDevice )
        KeSetTimer(
          (PKTIMER)(v6 + 48),
          (LARGE_INTEGER)((unsigned int)(-10000 * *((_DWORD *)v6 + 10)) | 0xFFFFFFFF00000000uLL),
          (PKDPC)(v6 + 112));
    }
  }
}
