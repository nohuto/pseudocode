/*
 * XREFs of OlmNotifyWakeEventInterface @ 0x1C0125498
 * Callers:
 *     TcpNlClientIndicateWakeEvent @ 0x1C0131B00 (TcpNlClientIndicateWakeEvent.c)
 * Callees:
 *     _OlmReferenceInterface @ 0x1C0086380 (_OlmReferenceInterface.c)
 *     _OlmDereferenceInterface @ 0x1C00863BC (_OlmDereferenceInterface.c)
 *     OlmSearchInterface @ 0x1C0086B50 (OlmSearchInterface.c)
 */

void __fastcall OlmNotifyWakeEventInterface(int a1, int a2, __int64 a3, int a4)
{
  KIRQL v8; // bp
  PVOID *v9; // rax
  __int64 v10; // r8
  int v11; // r9d
  KSPIN_LOCK *v12; // rdi
  KIRQL v13; // al

  v8 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v9 = OlmSearchInterface(a1);
  v12 = (KSPIN_LOCK *)v9;
  if ( v9 )
  {
    OlmReferenceInterface((__int64)v9, 8485, v10, v11);
    KeReleaseSpinLock(&InterfaceListLock, v8);
    v13 = KeAcquireSpinLockRaiseToDpc(v12 + 3);
    if ( !a2 && a3 && a4 == 4 )
    {
      KeReleaseSpinLock(v12 + 3, v13);
      NetioNcmHandlePatternEviction(a3, 0LL, 0LL);
    }
    else
    {
      KeReleaseSpinLock(v12 + 3, v13);
    }
    OlmDereferenceInterface(v12, 8508);
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v8);
  }
}
