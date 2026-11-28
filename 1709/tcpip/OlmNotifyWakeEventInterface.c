/*
 * XREFs of OlmNotifyWakeEventInterface @ 0x1C012C454
 * Callers:
 *     TcpNlClientIndicateWakeEvent @ 0x1C01383F0 (TcpNlClientIndicateWakeEvent.c)
 * Callees:
 *     OlmSearchInterface @ 0x1C0008A14 (OlmSearchInterface.c)
 *     _OlmReferenceInterface @ 0x1C000B864 (_OlmReferenceInterface.c)
 *     _OlmDereferenceInterface @ 0x1C000BB24 (_OlmDereferenceInterface.c)
 */

void __fastcall OlmNotifyWakeEventInterface(int a1, int a2, __int64 a3, int a4)
{
  KIRQL v8; // bp
  PVOID *v9; // rax
  KSPIN_LOCK *v10; // rdi
  KIRQL v11; // al

  v8 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v9 = OlmSearchInterface(a1);
  v10 = (KSPIN_LOCK *)v9;
  if ( v9 )
  {
    OlmReferenceInterface((__int64)v9, 8533);
    KeReleaseSpinLock(&InterfaceListLock, v8);
    v11 = KeAcquireSpinLockRaiseToDpc(v10 + 3);
    if ( !a2 && a3 && a4 == 4 )
    {
      KeReleaseSpinLock(v10 + 3, v11);
      NetioNcmHandlePatternEviction(a3, 0LL, 0LL);
    }
    else
    {
      KeReleaseSpinLock(v10 + 3, v11);
    }
    OlmDereferenceInterface(v10, 8556);
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v8);
  }
}
